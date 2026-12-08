/*
 * XREFs of MiDecrementAweMapCount
 * Callers:
 *     MiBuildPhysicalPageFreeChain
 *     MiReferenceIncomingPhysicalPages
 *     MiUnmapLegacyAwePage
 *     MiWriteAwePtes
 * Callees:
 *     KeYieldProcessorEx
 *     MiIssueFlushTbEntire
 *     MiSetPteTimeStamp
 *     MiValidateAndLockAweMapCountPage
 */

__int64 __fastcall MiDecrementAweMapCount(__int64 a1, unsigned __int64 a2, char a3, unsigned __int64 **a4)
{
  int v7; // ebx
  __int64 v8; // rdi
  unsigned __int64 *v9; // r14
  __int64 v10; // rbp
  unsigned int v11; // edx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 *v18; // rdx
  signed __int32 v19[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v20; // [rsp+20h] [rbp-58h]
  __int128 v21; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v22; // [rsp+80h] [rbp+8h]
  _KSCHEDULING_GROUP_POLICY v24; // [rsp+90h] [rbp+18h] BYREF

  v22 = *(_QWORD *)(a1 + 16);
  v20 = *(_QWORD *)(a1 + 32);
  v21 = 0LL;
  if ( !(unsigned int)MiValidateAndLockAweMapCountPage(a1, a2, (a3 & 2) == 0, (__int64)&v21) )
  {
    return -1LL;
  }
  v7 = a3 & 1;
  if ( !DWORD2(v21) )
  {
    v9 = (unsigned __int64 *)v21;
    v8 = 0LL;
LABEL_46:
    v16 = *v9;
    if ( v7 && (v16 & 0x8000) != 0 )
    {
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E2EFC8
                                  + 4LL * (((unsigned int)(((__int64)v9 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
        ~(1 << (((__int64)v9 - qword_140E2EFC0) >> 3)));
      return -1LL;
    }
    v17 = ((v16 & 0xFFFFFFFFFFFE0000uLL) - 0x20000) ^ (v16 ^ ((v16 & 0xFFFFFFFFFFFE0000uLL) - 0x20000)) & 0xFFFFFF800001FFFFuLL;
    *v9 = v17;
    v10 = (v17 >> 17) & 0x3FFFFF;
LABEL_6:
    if ( v7 )
    {
      if ( v8 )
      {
        *(_QWORD *)(v8 + 24) |= 0x4000000000000000uLL;
        if ( v10 )
        {
          goto LABEL_17;
        }
        if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
        {
          v14 = *(_QWORD *)(v8 + 16);
          if ( qword_140E2DB00 && (v14 & 0x10) == 0 )
          {
            v14 &= qword_140E2DB08;
          }
          v15 = v14 >> 31;
          if ( (_DWORD)v15 )
          {
            do
            {
              _InterlockedOr(v19, 0);
              if ( (unsigned int)(KiTbFlushTimeStamp - v15) > 2
                || (v15 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v15) >= 2 )
              {
                break;
              }
              if ( (KiTbFlushTimeStamp & 1) == 0 )
              {
                goto LABEL_38;
              }
              v24.Value = 0;
              _InterlockedOr(v19, 0);
              while ( _bittest(&KiTbFlushTimeStamp, 0) )
              {
                KeYieldProcessorEx(&v24);
              }
            }
            while ( (v15 & 1) != 0 );
          }
        }
        goto LABEL_23;
      }
      *v9 |= 0x8000uLL;
    }
    else if ( v8 && (*(_DWORD *)(a1 + 8) & 8) != 0 )
    {
      if ( v10 )
      {
        if ( v10 == 1 && (*(_QWORD *)(v8 + 24) & 0x4000000000000000LL) == 0 )
        {
          v11 = *((_DWORD *)a4 + 4);
          while ( !v11 )
          {
            MiIssueFlushTbEntire(2, 1);
            _InterlockedOr(v19, 0);
            v11 = KiTbFlushTimeStamp;
            *((_DWORD *)a4 + 4) = KiTbFlushTimeStamp;
          }
          *(_QWORD *)(v8 + 16) = MiSetPteTimeStamp(0LL, v11);
        }
        goto LABEL_17;
      }
LABEL_38:
      *((_BYTE *)a4 + 20) = 1;
LABEL_23:
      _InterlockedAnd((volatile signed __int32 *)(v20 + 4 * ((a2 / v22) >> 5)), ~(1 << (a2 / v22)));
      if ( (*(_DWORD *)(a1 + 8) & 4) != 0 )
      {
        if ( *a4 )
        {
          v13 = ((__int64)*a4 - qword_140E2EFC0) >> 3;
        }
        else
        {
          v13 = 0LL;
          a4[1] = v9;
        }
        *v9 = (v13 << 17) ^ (*v9 ^ (v13 << 17)) & 0xFFFFFF800001FFFFuLL;
        *a4 = v9;
      }
      else
      {
        if ( v22 != 1 )
        {
          *(_DWORD *)(v8 + 32) = *(_DWORD *)(v8 + 32) & 0xFFF8FFFF | 0x50000;
        }
        v18 = *a4;
        if ( !*a4 )
        {
          a4[1] = (unsigned __int64 *)v8;
        }
        *(_QWORD *)v8 = ((unsigned __int64)v18 >> 3) ^ (*(_QWORD *)v8 ^ ((unsigned __int64)v18 >> 3)) & 0xFFFFF00000000001uLL;
        *a4 = (unsigned __int64 *)v8;
      }
LABEL_16:
      if ( !v8 )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8
                                    + 4LL * (((unsigned int)(((__int64)v9 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
          ~(1 << (((__int64)v9 - qword_140E2EFC0) >> 3)));
        return v10;
      }
LABEL_17:
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return v10;
    }
    if ( v10 )
    {
      goto LABEL_16;
    }
    goto LABEL_23;
  }
  v8 = v21;
  if ( !(_QWORD)v21 )
  {
    v9 = 0LL;
    goto LABEL_46;
  }
  if ( !v7 || (*(_QWORD *)(v21 + 24) & 0x4000000000000000LL) == 0 )
  {
    v9 = 0LL;
    v10 = (*(_QWORD *)(v21 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
    *(_QWORD *)(v21 + 24) = v10 ^ (v10 ^ *(_QWORD *)(v21 + 24)) & 0xC000000000000000uLL;
    goto LABEL_6;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return -1LL;
}
