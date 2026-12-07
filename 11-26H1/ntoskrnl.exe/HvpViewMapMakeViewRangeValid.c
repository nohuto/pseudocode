/*
 * XREFs of HvpViewMapMakeViewRangeValid
 * Callers:
 *     HvpViewMapCreateViewsForRegion
 *     HvpViewMapExtendStorage
 *     HvpViewMapPromoteRangeToMapping
 * Callees:
 *     CmSiPrefetchVirtualMemoryRange
 *     CmSiProtectViewOfSection
 *     HvpViewMapAcquireChargesAndLockViewPages
 *     HvpViewMapTouchPages
 */

__int64 __fastcall HvpViewMapMakeViewRangeValid(ULONG_PTR a1, _QWORD *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r15
  SIZE_T v6; // rdi
  _BYTE *v7; // r15
  int v12; // esi
  ULONG_PTR v13; // rcx
  char v14; // r13
  ULONG_PTR v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  char v18; // r8
  __int64 v19; // rax
  unsigned __int64 v21; // rdx
  char v22; // r8
  __int64 v23; // [rsp+80h] [rbp+8h] BYREF

  v5 = a2[7] - a2[3];
  v6 = a4 - a3;
  LODWORD(v23) = 0;
  v7 = (_BYTE *)(a3 + v5);
  v12 = CmSiProtectViewOfSection(a1, *(void ***)(a1 + 24), v7, a4 - a3, 2u, (ULONG *)&v23);
  if ( v12 >= 0 )
  {
    CmSiPrefetchVirtualMemoryRange(*(void ***)(a1 + 24), v7, v6);
    v14 = 0;
    if ( (*(_DWORD *)(a1 + 32) & 2) != 0 )
    {
      if ( a5 && (int)HvpViewMapAcquireChargesAndLockViewPages(v13, *(void ***)(a1 + 24), v7, v6) >= 0 )
      {
        v14 = 1;
        a2[8] += v6 >> 12;
        *(_DWORD *)(a1 + 32) |= 4u;
        goto LABEL_8;
      }
      v12 = CmSiProtectViewOfSection(v13, *(void ***)(a1 + 24), v7, v6, 8u, (ULONG *)&v23);
      if ( v12 >= 0 )
      {
        v12 = HvpViewMapTouchPages(v7, v6, 1);
        if ( v12 >= 0 )
        {
          CmSiProtectViewOfSection(v15, *(void ***)(a1 + 24), v7, v6, 2u, (ULONG *)&v23);
          goto LABEL_8;
        }
      }
    }
    else
    {
      v12 = HvpViewMapTouchPages(v7, v6, 0);
      if ( v12 >= 0 )
      {
LABEL_8:
        if ( a3 < a4 )
        {
          v16 = a3;
          if ( v14 )
          {
            do
            {
              v17 = (unsigned __int64)(v16 - a2[3]) >> 12;
              v18 = *((_BYTE *)a2 + v17 + 72);
              *((_BYTE *)a2 + v17 + 72) = v18 | 1;
              if ( (*(_DWORD *)(a1 + 32) & 2) != 0 )
              {
                *((_BYTE *)a2 + v17 + 72) = v18 | 0x11;
              }
              v16 += 4096LL;
            }
            while ( v16 < a4 );
          }
          else
          {
            do
            {
              v21 = (unsigned __int64)(v16 - a2[3]) >> 12;
              v22 = *((_BYTE *)a2 + v21 + 72);
              *((_BYTE *)a2 + v21 + 72) = v22 | 1;
              if ( (*(_DWORD *)(a1 + 32) & 2) != 0 )
              {
                *((_BYTE *)a2 + v21 + 72) = v22 | 5;
              }
              v16 += 4096LL;
            }
            while ( v16 < a4 );
          }
        }
        v19 = a2[5];
        if ( v19 || a2[6] )
        {
          if ( v19 == a4 )
          {
            a2[5] = a3;
            return 0;
          }
          if ( a2[6] != a3 )
          {
            return 0;
          }
        }
        else
        {
          a2[5] = a3;
        }
        a2[6] = a4;
        return 0;
      }
    }
    CmSiProtectViewOfSection(v15, *(void ***)(a1 + 24), v7, v6, 0x80000001, (ULONG *)&v23);
  }
  return (unsigned int)v12;
}
