/*
 * XREFs of EnumerateControlMethods
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall EnumerateControlMethods(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  int v5; // r12d
  unsigned int v6; // ebx
  __int64 v7; // rsi
  _DWORD *Pool2; // rax
  _DWORD *v9; // rdi
  int v10; // ebx
  __int64 v11; // rdx
  unsigned int v12; // r11d
  unsigned int v13; // esi
  _DWORD *i; // r15
  unsigned int v15; // r8d
  char *v16; // r10
  unsigned int v17; // edx
  __int64 v18; // rcx
  char v19; // r9
  int v20; // r9d
  __int64 j; // rdx
  __int64 k; // rax
  __int64 v24; // [rsp+50h] [rbp-49h] BYREF
  SIZE_T *v25; // [rsp+58h] [rbp-41h]
  __int64 v26; // [rsp+60h] [rbp-39h]
  __int64 v27; // [rsp+68h] [rbp-31h] BYREF
  _QWORD v28[3]; // [rsp+70h] [rbp-29h] BYREF
  _DWORD v29[2]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v30; // [rsp+90h] [rbp-9h]
  SIZE_T NumberOfBytes[2]; // [rsp+98h] [rbp-1h] BYREF
  int v32; // [rsp+A8h] [rbp+Fh]

  v29[0] = 1214866753;
  v28[1] = v29;
  v27 = 0LL;
  v32 = 0;
  v29[1] = 1;
  v28[0] = 1LL;
  v4 = *(_QWORD *)(a1 + 16);
  v24 = 1LL;
  v25 = NumberOfBytes;
  v5 = 0;
  v30 = 0LL;
  v28[2] = 16LL;
  *(_OWORD *)NumberOfBytes = 0LL;
  v26 = 20LL;
  if ( (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD *, __int64 *, _QWORD, _QWORD))(WdfFunctions_01015 + 1488))(
         WdfDriverGlobals,
         v4,
         0LL,
         3325984LL,
         v28,
         &v24,
         0LL,
         0LL) == -2147483643
    && LODWORD(NumberOfBytes[0]) == 1198089537
    && (v6 = HIDWORD(NumberOfBytes[0]), HIDWORD(NumberOfBytes[0]) >= 0x14) )
  {
    v7 = HIDWORD(NumberOfBytes[0]);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, HIDWORD(NumberOfBytes[0]), (ULONG)1919119952);
    v9 = Pool2;
    if ( Pool2 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      v24 = 1LL;
      v25 = (SIZE_T *)Pool2;
      v26 = v6;
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD *, __int64 *, _QWORD, __int64 *))(WdfFunctions_01015 + 1488))(
              WdfDriverGlobals,
              v11,
              0LL,
              3325984LL,
              v28,
              &v24,
              0LL,
              &v27);
      if ( v10 >= 0 )
      {
        if ( *v9 == 1198089537 && (v12 = v9[1]) != 0 && v27 == v7 )
        {
          v13 = 1;
          for ( i = v9 + 2; v13 < v12; ++v13 )
          {
            v15 = 0;
            v16 = (char *)i + (unsigned int)i[1];
            v17 = 0;
            v18 = 0LL;
            i = v16 + 8;
            while ( (unsigned int)v18 < *((_DWORD *)v16 + 3) )
            {
              v19 = v16[v18 + 16];
              if ( v19 == 46 )
              {
                v15 = v18;
              }
              else if ( !v19 )
              {
                v17 = v18;
                break;
              }
              v18 = (unsigned int)(v18 + 1);
            }
            v20 = 0;
            if ( v17 > v15 && v17 - v15 - 1 <= 4 )
            {
              for ( j = v17 - 1; (unsigned int)j > v15; j = (unsigned int)(j - 1) )
              {
                v20 = (unsigned __int8)v16[j + 16] | (v20 << 8);
              }
            }
            for ( k = 0LL; (unsigned int)k < 0x10; k = (unsigned int)(k + 1) )
            {
              if ( *(_DWORD *)&AcpiFeatureMethods[8 * k] == v20 )
              {
                v5 |= *(_DWORD *)&AcpiFeatureMethods[8 * k + 4];
                break;
              }
            }
          }
        }
        else
        {
          v10 = -1072431089;
        }
      }
      ExFreePoolWithTag(v9, (ULONG)1919119952);
    }
    else
    {
      v10 = -1073741670;
    }
  }
  else
  {
    v10 = -1072431089;
  }
  *a2 = v5;
  return (unsigned int)v10;
}
