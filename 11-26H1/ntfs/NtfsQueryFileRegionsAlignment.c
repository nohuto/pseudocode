/*
 * XREFs of NtfsQueryFileRegionsAlignment @ 0x1400D7868
 * Callers:
 *     NtfsQueryFileRegions @ 0x14021E860 (NtfsQueryFileRegions.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001D4C0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsGetStorageAtomicityMode @ 0x1400BB614 (NtfsGetStorageAtomicityMode.c)
 *     NtfsQueryFileRegionsGetAlignmentArray @ 0x1400D7D88 (NtfsQueryFileRegionsGetAlignmentArray.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsQueryFileRegionsAlignment(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        _QWORD *a5,
        unsigned int a6,
        _DWORD *a7)
{
  __int64 v9; // rdx
  __int64 *v10; // r15
  bool v11; // zf
  __int64 v14; // rsi
  __int64 v15; // r12
  __int64 *v16; // rdi
  __int64 v17; // rcx
  char v18; // cl
  __int64 v19; // r14
  __int64 v20; // r14
  int StorageAtomicityMode; // eax
  unsigned int v22; // ebx
  unsigned int v23; // r8d
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // r14
  char v27; // al
  __int64 v28; // r11
  __int64 v29; // r9
  ULONG v30; // r14d
  char i; // cl
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r10
  ULONG v35; // r14d
  __int64 v36; // r12
  _BYTE *v37; // rdx
  __int64 v38; // rsi
  int v39; // r10d
  __int64 *v40; // r8
  int v41; // r14d
  __int64 v42; // r9
  __int64 v43; // r11
  __int64 v44; // rsi
  __int64 v45; // rcx
  int v46; // eax
  __int64 *v47; // rcx
  ULONG v48; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v49; // [rsp+54h] [rbp-ACh] BYREF
  int v50[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v51[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v52; // [rsp+68h] [rbp-98h] BYREF
  int v53; // [rsp+6Ch] [rbp-94h]
  int v54; // [rsp+70h] [rbp-90h]
  int v55[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v56; // [rsp+80h] [rbp-80h] BYREF
  __int64 v57; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  __int64 v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  __int64 v62; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+B8h] [rbp-48h]
  __int64 *v64; // [rsp+C0h] [rbp-40h]
  __int64 v65; // [rsp+C8h] [rbp-38h]
  __int64 v66; // [rsp+D0h] [rbp-30h]
  _QWORD *v67; // [rsp+D8h] [rbp-28h]
  _BYTE v68[128]; // [rsp+E0h] [rbp-20h] BYREF

  v60 = a2;
  v9 = *(_QWORD *)(a2 + 192);
  v10 = 0LL;
  *(_QWORD *)v55 = 0LL;
  *(_QWORD *)v51 = 0LL;
  v48 = 0;
  v11 = (*(_DWORD *)(v9 + 24) & 0x40000) == 0;
  v64 = a3;
  v59 = a4;
  v63 = a1;
  v67 = a5;
  v56 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v53 = 0;
  v54 = 0;
  v49 = 0;
  v52 = 0;
  if ( !v11 )
  {
    if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
      return 0LL;
    v14 = *a3;
    v15 = *(_QWORD *)(a2 + 24);
    v16 = (__int64 *)(a4 + 16);
    v17 = *a3 + a3[1];
    v66 = a2 + 400;
    if ( v15 >= v17 )
      v15 = v17;
    *(_QWORD *)v50 = v14 >> *(_BYTE *)(v9 + 488);
    v18 = *(_BYTE *)(v9 + 488);
    v19 = *(unsigned int *)(v9 + 480);
    v65 = v15;
    v20 = (v15 + v19) >> v18;
    v57 = v20;
    v58 = *(_QWORD *)v50;
    StorageAtomicityMode = NtfsGetStorageAtomicityMode(a1, &v52);
    v22 = StorageAtomicityMode;
    if ( StorageAtomicityMode >= 0 )
    {
      if ( v52 == 1 )
      {
        v25 = v20 - 1;
        v26 = v60;
        NtfsPreloadAllocationInternal(v63, v60, 0, v50[0], v25, 0LL);
        v27 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                v26 + 400,
                *(__int64 *)v50,
                (LONGLONG *)v55,
                (LONGLONG *)v51,
                0LL,
                0LL,
                &v56,
                &v48);
        v28 = *(_QWORD *)(v26 + 192);
        v29 = *(_QWORD *)v50;
        v30 = v48;
        for ( i = *(_BYTE *)(v28 + 488); ; v14 = *(_QWORD *)v50 << i )
        {
          v32 = *(_QWORD *)v51;
          v33 = *(_QWORD *)v51 << i;
          if ( v27 )
          {
            v34 = *(_QWORD *)v55;
          }
          else
          {
            v34 = -1LL;
            *(_QWORD *)v50 = v58;
            v32 = v57 - v58;
            v29 = v58;
            v14 = v58 << *(_BYTE *)(v28 + 488);
            *(_QWORD *)v55 = -1LL;
            v30 = -2;
            *(_QWORD *)v51 = v57 - v58;
            LODWORD(v33) = v15 - (v58 << *(_BYTE *)(v28 + 488));
          }
          v35 = v30 + 1;
          v48 = v35;
          if ( v29 >= v57 )
            break;
          if ( v32 + v29 > v57 )
          {
            v32 = v57 - v29;
            *(_QWORD *)v51 = v57 - v29;
            LODWORD(v33) = v15 - v14;
          }
          v58 = v32 + v29;
          if ( v34 != -1 )
          {
            NtfsQueryFileRegionsGetAlignmentArray(v28, v14, v33, v34, *((_DWORD *)v64 + 4), (__int64)v68, (__int64)&v49);
            if ( v49 )
            {
              v36 = v59;
              v37 = v68;
              v38 = v49;
              do
              {
                v39 = *((_DWORD *)v16 + 4);
                v40 = v16 + 1;
                v41 = *((_DWORD *)v37 + 4);
                v42 = *(_QWORD *)v37;
                if ( (v39 & v41) != 0 && *v40 + *v16 == v42 )
                {
                  *v40 += *((_QWORD *)v37 + 1);
                }
                else
                {
                  if ( v39 )
                  {
                    if ( !v10 )
                    {
                      v43 = (unsigned int)*a7;
                      if ( v43 + 24 <= (unsigned __int64)a6 )
                      {
                        v16 += 3;
                        *a7 = v43 + 24;
                      }
                      else
                      {
                        v10 = v16;
                        v61 = *v16;
                        v22 = -2147483643;
                        v62 = *v40;
                        v54 = *((_DWORD *)v16 + 5);
                        v53 = v39;
                      }
                    }
                  }
                  else
                  {
                    *a7 += 24;
                  }
                  v16[1] = *((_QWORD *)v37 + 1);
                  *((_DWORD *)v16 + 5) = 0;
                  *v16 = v42;
                  *((_DWORD *)v16 + 4) = v41;
                  ++*(_DWORD *)(v36 + 4);
                }
                v37 += 24;
                --v38;
              }
              while ( v38 );
              v35 = v48;
              LODWORD(v15) = v65;
            }
          }
          v44 = v66;
          if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                  v66,
                                  &v56,
                                  v35,
                                  (LONGLONG *)v50,
                                  (LONGLONG *)v55,
                                  (PLONGLONG)v51)
            || (v48 = 0,
                v30 = -1,
                (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                   v44,
                                   &v56,
                                   0xFFFFFFFF,
                                   (LONGLONG *)v50,
                                   (LONGLONG *)v55,
                                   (PLONGLONG)v51)) )
          {
            v30 = v48;
            v27 = 1;
          }
          else
          {
            v48 = -1;
            v27 = 0;
          }
          v29 = *(_QWORD *)v50;
          v28 = *(_QWORD *)(v60 + 192);
          i = *(_BYTE *)(v28 + 488);
        }
        if ( v10 )
        {
          v45 = v62;
          *v10 = v61;
          v46 = v53;
          v10[1] = v45;
          LODWORD(v45) = v54;
          *((_DWORD *)v10 + 4) = v46;
          *((_DWORD *)v10 + 5) = v45;
        }
      }
      else
      {
        *a7 += 24;
        v24 = v59;
        *v16 = v14;
        v16[1] = v15 - v14;
        v16[2] = 4LL;
        ++*(_DWORD *)(v24 + 4);
      }
      v47 = v16 + 3;
      if ( !*((_DWORD *)v16 + 4) )
        v47 = v16;
      *v67 = v47;
      if ( !NtfsStatusDebugFlags
        || v22 == 294
        || !v22
        || v22 - 298 <= 1
        || v22 >= 0xFFFFFFED
        || v22 == -1073741608
        || v22 == -1073741802
        || v22 == -1073741807
        || v22 + 2147483643 <= 1
        || v22 == 259 )
      {
        return v22;
      }
      v23 = 1218934;
    }
    else
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)StorageAtomicityMode >= 0xFFFFFFED
        || StorageAtomicityMode == -1073741802
        || StorageAtomicityMode == -1073741807
        || (unsigned int)(StorageAtomicityMode + 2147483643) <= 1
        || StorageAtomicityMode == -1073741608 )
      {
        return v22;
      }
      v23 = 1218713;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v22, v23);
    return v22;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00004B1, 0x129875u);
  return 3221226673LL;
}
