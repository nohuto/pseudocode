/*
 * XREFs of ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DrvProcessDxgkDisplayCallout
 * Callees:
 *     __security_check_cookie
 *     DrvGetDisplayConfigBufferSizesInternal
 *     DrvQueryDisplayConfigInternal
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCMEM
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall DrvProcessSetDisplayConfigParameters(
        struct _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *a1,
        unsigned int a2,
        struct tagDESKTOP *a3,
        unsigned __int8 *a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int128 v5; // xmm0
  __int64 v6; // r12
  __int128 v7; // xmm1
  __int64 v8; // r13
  char *v9; // rdi
  __int64 v10; // rbx
  int v11; // edx
  __int64 result; // rax
  unsigned int v13; // r15d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  enum DISPLAYCONFIG_TOPOLOGY_ID *v16; // rax
  unsigned int v17; // r14d
  int v18; // esi
  unsigned int v19; // esi
  unsigned int v20; // edx
  char *v21; // rcx
  unsigned int j; // edx
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned int v25; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v26; // [rsp+64h] [rbp-5Dh]
  unsigned int v27; // [rsp+68h] [rbp-59h] BYREF
  int v28; // [rsp+6Ch] [rbp-55h] BYREF
  int v29; // [rsp+70h] [rbp-51h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v30; // [rsp+78h] [rbp-49h]
  _BYTE *v31; // [rsp+80h] [rbp-41h]
  struct tagDESKTOP *v32; // [rsp+88h] [rbp-39h]
  __int64 v33; // [rsp+90h] [rbp-31h]
  enum DISPLAYCONFIG_TOPOLOGY_ID *i; // [rsp+98h] [rbp-29h]
  _OWORD v35[2]; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-1h]

  v5 = *(_OWORD *)((char *)a1 + 40);
  v6 = *((_QWORD *)a1 + 2);
  v7 = *(_OWORD *)((char *)a1 + 56);
  v8 = *((unsigned int *)a1 + 2);
  v9 = 0LL;
  v10 = a2;
  v11 = (*(char *)a1 >> 31) & 4;
  v31 = a4;
  v32 = a3;
  v30 = a5;
  v33 = v6;
  v29 = v11;
  v28 = -1;
  v35[0] = v5;
  v36 = *((_QWORD *)a1 + 9);
  v35[1] = v7;
  if ( (v10 & 0xF) != 0 )
  {
    if ( (v10 & 0x30) == 0 )
    {
      return xxxUserSetDisplayConfig(
               v8,
               (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)v6,
               v10,
               v11,
               (__int64)a3,
               0,
               0LL,
               0LL,
               a4,
               a5,
               v35);
    }
    WdLogSingleEntry2(2LL, v10, (__int64)a3);
    WdLogGlobalForLineNumber = 16787;
    return 3221225485LL;
  }
  if ( !v6 )
  {
    WdLogSingleEntry3(1LL, v8, v10, (__int64)a3);
    WdLogGlobalForLineNumber = 16817;
    return 3221225485LL;
  }
  v25 = 0;
  v13 = (v10 & 0x200) != 0 ? 4 : 2;
  result = DrvGetDisplayConfigBufferSizesInternal(v13, &v25);
  if ( (int)result >= 0 )
  {
    v14 = v25;
    v26 = v25;
    v15 = v25 + v8;
    v25 = v15;
    if ( v15 )
    {
      v9 = (char *)PALLOCMEM(216 * v15, 0x73726447u);
      if ( !v9 )
      {
        return 3221225495LL;
      }
      v15 = v25;
      v14 = v26;
    }
    v27 = v15;
    v16 = (enum DISPLAYCONFIG_TOPOLOGY_ID *)((unsigned __int64)&v28 & -(__int64)((v13 & 4) != 0));
    for ( i = v16; ; v16 = i )
    {
      v17 = v14;
      v18 = DrvQueryDisplayConfigInternal(v13, &v27, v9, v16);
      if ( v18 < 0 )
      {
        break;
      }
      if ( v27 != v26 )
      {
        v18 = -1071774893;
        break;
      }
      v19 = 0;
      if ( (_DWORD)v8 )
      {
        v20 = v25;
        while ( v19 < v17 )
        {
          v21 = &v9[216 * v19];
          if ( *((_DWORD *)v21 + 4) == *(_DWORD *)(v6 + 16) && *((_DWORD *)v21 + 5) == *(_DWORD *)(v6 + 20) )
          {
            if ( v19 < v20 - 1 )
            {
              memmove(v21, v21 + 216, 216LL * (v20 - v19 - 1));
              v20 = v25;
            }
            --v17;
          }
          else
          {
            ++v19;
          }
        }
        memmove(&v9[216 * v17], (const void *)v6, 216 * v8);
      }
      if ( (v10 & 0x10) != 0 )
      {
        for ( j = 0; j < v25; *(_QWORD *)&v9[v24 + 8] = 0LL )
        {
          v23 = j++;
          v24 = 216 * v23;
          *(_QWORD *)&v9[v24] &= 0x8004700000000000uLL;
        }
      }
      v18 = xxxUserSetDisplayConfig(
              v17 + (unsigned int)v8,
              (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)v9,
              v10,
              v29,
              (__int64)v32,
              0,
              0LL,
              0LL,
              v31,
              v30,
              v35);
      if ( v18 != -1073741772 || (v10 & 0x10) == 0 )
      {
        break;
      }
      v6 = v33;
      v14 = v26;
      LODWORD(v10) = v10 & 0xFFFFEDCF | 0x1220;
    }
    if ( v9 )
    {
      GreDeleteFastMutex(v9);
    }
    return (unsigned int)v18;
  }
  return result;
}
