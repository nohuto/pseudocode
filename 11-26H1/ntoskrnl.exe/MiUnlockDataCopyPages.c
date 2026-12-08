/*
 * XREFs of MiUnlockDataCopyPages
 * Callers:
 *     MiCopyDataPageToImagePage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiIsProtoPoolPfnInNonPagedPool
 *     MiRemoveLockedPageChargeAndDecRef
 */

__int64 __fastcall MiUnlockDataCopyPages(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // rax
  _KSCHEDULING_GROUP_POLICY v15; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1[3];
  if ( v1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v3 = a1[4];
  if ( v3 )
  {
    v15.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v15);
      }
      while ( *(__int64 *)(v3 + 24) < 0 );
    }
    if ( ((*(_QWORD *)v3 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
    {
      v4 = 8 * (*(_QWORD *)v3 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL);
      v12 = *(_QWORD *)v4;
      if ( *(_QWORD *)v4 == v4 )
      {
        *(_QWORD *)v3 &= 0xFFFFF00000000001uLL;
      }
      else
      {
        if ( *(_QWORD *)(v12 + 8) != v4 )
        {
          goto LABEL_51;
        }
        v13 = *(_QWORD *)v12;
        if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
        {
          goto LABEL_51;
        }
        *(_QWORD *)v4 = v13;
        *(_QWORD *)(v13 + 8) = v4;
        if ( *(_QWORD *)v4 == v4 )
        {
          *(_QWORD *)v12 = v12;
          v14 = (_QWORD *)v12;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v12;
          v14 = *(_QWORD **)(v4 + 8);
          *v14 = v12;
        }
        *(_QWORD *)(v12 + 8) = v14;
        *(_QWORD *)v3 = (2 * (v12 >> 4)) ^ (*(_QWORD *)v3 ^ (2 * (v12 >> 4))) & 0xFFFFF00000000001uLL;
      }
    }
    else
    {
      *(_DWORD *)(v3 + 32) &= ~0x200000u;
      v4 = 0LL;
    }
    if ( !MiIsProtoPoolPfnInNonPagedPool(v3) )
    {
      MiRemoveLockedPageChargeAndDecRef(v3);
    }
    if ( v4 )
    {
      *(_DWORD *)(v4 + 16) = 1;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  result = *a1;
  if ( *a1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(result + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v6 = a1[1];
  if ( v6 )
  {
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v7 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v7);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v6 + 24) < 0 );
    }
    if ( ((*(_QWORD *)v6 >> 1) & 0x7FFFFFFFFFFLL) == 0 )
    {
      *(_DWORD *)(v6 + 32) &= ~0x200000u;
      v8 = 0LL;
LABEL_24:
      result = MiIsProtoPoolPfnInNonPagedPool(v6);
      if ( !(_DWORD)result )
      {
        result = MiRemoveLockedPageChargeAndDecRef(v6);
      }
      if ( v8 )
      {
        *(_DWORD *)(v8 + 16) = 1;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return result;
    }
    v8 = 8 * (*(_QWORD *)v6 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL);
    v9 = *(_QWORD *)v8;
    if ( *(_QWORD *)v8 == v8 )
    {
      *(_QWORD *)v6 &= 0xFFFFF00000000001uLL;
      goto LABEL_24;
    }
    if ( *(_QWORD *)(v9 + 8) == v8 )
    {
      v10 = *(_QWORD *)v9;
      if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) == v9 )
      {
        *(_QWORD *)v8 = v10;
        *(_QWORD *)(v10 + 8) = v8;
        if ( *(_QWORD *)v8 == v8 )
        {
          *(_QWORD *)v9 = v9;
          v11 = (_QWORD *)v9;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)v8 + 8LL) = v9;
          v11 = *(_QWORD **)(v8 + 8);
          *v11 = v9;
        }
        *(_QWORD *)(v9 + 8) = v11;
        *(_QWORD *)v6 = (v9 >> 3) ^ (*(_QWORD *)v6 ^ (v9 >> 3)) & 0xFFFFF00000000001uLL;
        goto LABEL_24;
      }
    }
LABEL_51:
    __fastfail(3u);
  }
  return result;
}
