/*
 * XREFs of EmiProcessIoctl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     RtlStringCchPrintfW
 */

__int64 __fastcall EmiProcessIoctl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v5; // r13d
  __int64 v6; // r12
  unsigned int v7; // r14d
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // ebx
  unsigned int v12; // ebx
  int v13; // edi
  unsigned int v14; // ecx
  char *v15; // r12
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int64 *v19; // rbx
  unsigned int v21; // ebx
  unsigned int v22; // r15d
  _WORD *v23; // rbx
  wchar_t *v24; // rbx
  unsigned int v25; // r12d
  __int64 v26; // r13
  NTSTATUS v27; // eax
  __int64 v28; // [rsp+20h] [rbp-58h]
  __int64 v29; // [rsp+28h] [rbp-50h]
  int v30; // [rsp+40h] [rbp-38h] BYREF
  char *v31; // [rsp+48h] [rbp-30h]
  void *v32; // [rsp+50h] [rbp-28h] BYREF
  __int64 v33; // [rsp+58h] [rbp-20h] BYREF
  __int64 v34[3]; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v36; // [rsp+E0h] [rbp+68h]

  v5 = 0;
  v6 = a2;
  v33 = 0LL;
  v34[0] = 0LL;
  v7 = 0;
  v30 = 0;
  v32 = 0LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_140018040);
  v10 = v9;
  if ( a5 == 2244608 )
  {
    v11 = 2;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
            WdfDriverGlobals,
            v6,
            2LL,
            &v32,
            0LL);
    if ( v13 < 0 )
    {
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 2120))(
               WdfDriverGlobals,
               v6,
               (unsigned int)v13,
               v7);
    }
    *(_WORD *)v32 = 2;
LABEL_13:
    v7 = v11;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 2120))(
             WdfDriverGlobals,
             v6,
             (unsigned int)v13,
             v7);
  }
  v11 = 4;
  switch ( a5 )
  {
    case 2244612:
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
              WdfDriverGlobals,
              v6,
              4LL,
              &v32,
              0LL);
      if ( v13 < 0 )
      {
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 2120))(
                 WdfDriverGlobals,
                 v6,
                 (unsigned int)v13,
                 v7);
      }
      *(_DWORD *)v32 = 106 * *(unsigned __int16 *)(v10 + 1256) + 68;
      goto LABEL_13;
    case 2244616:
      v21 = 106 * *(unsigned __int16 *)(v9 + 1256) + 68;
      v22 = v21;
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, void **, _QWORD))(WdfFunctions_01015 + 2160))(
              WdfDriverGlobals,
              v6,
              v21,
              &v32,
              0LL);
      if ( v13 >= 0 )
      {
        v7 = v21;
        LODWORD(v31) = v21;
        v23 = v32;
        memset(v32, 0, v22);
        v23[32] = 1;
        *(_OWORD *)v23 = *(_OWORD *)L"Microsoft";
        *((_DWORD *)v23 + 4) = *(_DWORD *)L"t";
        *((_QWORD *)v23 + 4) = 0x4D00500050LL;
        v23[33] = *(_WORD *)(v10 + 1256);
        v24 = v23 + 34;
        v33 = 0LL;
        if ( *(_WORD *)(v10 + 1256) )
        {
          v25 = 0;
          do
          {
            v26 = (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int64))qword_1400195C8)(
                                  v10,
                                  v5,
                                  0x800000000000LL);
            ((void (__fastcall *)(__int64, __int64 *, __int64 *, int *))qword_1400195D8)(v26, v34, &v33, &v30);
            if ( v30 == 1 )
            {
              LODWORD(v29) = *(_DWORD *)(*(_QWORD *)(v10 + 1240) + 24LL);
              LODWORD(v28) = *(_DWORD *)(*(_QWORD *)(v10 + 1080) + 32LL);
              v27 = RtlStringCchPrintfW(v24 + 3, 0x64uLL, L"%s_Package%d_Core%d_%s", v34[0], v28, v29, v33);
            }
            else
            {
              LODWORD(v28) = *(_DWORD *)(*(_QWORD *)(v10 + 1080) + 32LL);
              v27 = RtlStringCchPrintfW(v24 + 3, 0x64uLL, L"%s_Package%d_%s", v34[0], v28, v33);
            }
            *(_DWORD *)v24 = 0;
            v13 = v27;
            v24[2] = 100;
            ++v25;
            v24 += 53;
            v5 = v26 + 1;
          }
          while ( v25 < *(unsigned __int16 *)(v10 + 1256) );
          v7 = (unsigned int)v31;
          goto LABEL_9;
        }
      }
      break;
    case 2244620:
      v12 = 16 * *(unsigned __int16 *)(v9 + 1256);
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, void **, _QWORD))(WdfFunctions_01015 + 2160))(
              WdfDriverGlobals,
              v6,
              v12,
              &v32,
              0LL);
      if ( v13 >= 0 )
      {
        v31 = (char *)v32;
        v7 = v12;
        ((void (__fastcall *)(__int64, __int64))qword_1400195C0)(v10, 0x800000000000LL);
        v14 = 0;
        if ( *(_WORD *)(v10 + 1256) )
        {
          v15 = v31;
          do
          {
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))qword_1400195C8)(v10, v14, 0x800000000000LL);
            v17 = v16;
            v36 = v16;
            v18 = 16LL * v5;
            v19 = (unsigned __int64 *)&v15[v18];
            v13 = ((__int64 (__fastcall *)(__int64, __int64, char *, char *))qword_1400195D0)(
                    v10,
                    v17,
                    &v15[v18],
                    &v15[v18 + 8]);
            ++v5;
            v14 = v36 + 1;
            *v19 = 2500 * *v19 / 9;
          }
          while ( v5 < *(unsigned __int16 *)(v10 + 1256) );
LABEL_9:
          v6 = a2;
        }
      }
      break;
    default:
      v13 = -1073741637;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 2120))(
               WdfDriverGlobals,
               v6,
               (unsigned int)v13,
               v7);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 2120))(
           WdfDriverGlobals,
           v6,
           (unsigned int)v13,
           v7);
}
