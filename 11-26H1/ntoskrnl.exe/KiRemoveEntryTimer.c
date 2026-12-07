/*
 * XREFs of KiRemoveEntryTimer
 * Callers:
 *     KiAdjustTimerDueTimes
 *     KiInsertTimerTable
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiRemoveEntryTimer(__int64 a1, __int64 a2, unsigned int a3, volatile signed __int64 **a4)
{
  __int64 v4; // r10
  __int64 v6; // r13
  __int64 result; // rax
  __int64 v9; // r11
  unsigned __int64 v10; // r14
  __int64 v11; // r15
  _DWORD *v12; // rcx
  volatile signed __int64 *v13; // rbx
  unsigned int v14; // ebp
  unsigned int v15; // r13d
  __int64 v16; // r14
  unsigned int v17; // ebp
  unsigned int v18; // edi
  volatile signed __int32 *v19; // rdi
  _DWORD *v20; // [rsp+50h] [rbp+8h]

  v4 = *(_QWORD *)(a2 + 32);
  v6 = a3;
  if ( *(_QWORD *)(v4 + 8) != a2 + 32 || (result = *(_QWORD *)(a2 + 40), *(_QWORD *)result != a2 + 32) )
  {
    __fastfail(3u);
  }
  v9 = *(unsigned __int8 *)(a2 + 58);
  *(_QWORD *)result = v4;
  *(_QWORD *)(v4 + 8) = result;
  if ( result == v4 )
  {
    result = v9 << 8;
    v10 = a3;
    v11 = v9;
    v12 = (_DWORD *)(a1 + 32 * ((v9 << 8) + a3 + 16LL) + 28);
    v20 = v12;
    *v12 = -1;
    if ( (_BYTE)v9 )
    {
      v13 = (volatile signed __int64 *)(a1 + 32LL * a3 + 512);
      if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
      {
        _mm_pause();
      }
      else if ( v13 )
      {
LABEL_15:
        if ( *v12 == -1 )
        {
          result = 32 * (((v11 ^ 1) << 8) + v6 + 16);
          if ( *(_DWORD *)(result + a1 + 28) == -1 )
          {
            if ( KiSerializeTimerExpiration )
            {
              v15 = v6 & 0x3F;
              v16 = 8 * (v10 >> 6);
            }
            else
            {
              v15 = *(unsigned __int8 *)(a1 - 16559);
              v16 = v10 << 6;
            }
            result = v15;
            _interlockedbittestandreset64(
              (volatile signed __int32 *)(v16 + qword_140FC3628[2 * *(unsigned __int8 *)(a1 - 16560)]),
              v15);
          }
        }
        _InterlockedAnd64(v13, 0LL);
        return result;
      }
      result = (__int64)*a4;
      _InterlockedAnd64(*a4, 0LL);
      v13 = (volatile signed __int64 *)(a1 + 32 * (a3 + 16LL));
      v17 = 0;
      v18 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
      {
        do
        {
          if ( (++v18 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v18);
          }
          else
          {
            _mm_pause();
          }
          result = *v13;
        }
        while ( *v13 );
      }
      v19 = (volatile signed __int32 *)(a1 + 32 * (v6 + 272));
      while ( _interlockedbittestandset64(v19, 0LL) )
      {
        do
        {
          if ( (++v17 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v17);
          }
          else
          {
            _mm_pause();
          }
          result = *(_QWORD *)v19;
        }
        while ( *(_QWORD *)v19 );
      }
      *a4 = (volatile signed __int64 *)v19;
    }
    else
    {
      v13 = (volatile signed __int64 *)(a1 + 32 * (a3 + 272LL));
      v14 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
      {
        do
        {
          if ( (++v14 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v14);
          }
          else
          {
            _mm_pause();
          }
          result = *v13;
        }
        while ( *v13 );
      }
    }
    v12 = v20;
    goto LABEL_15;
  }
  return result;
}
