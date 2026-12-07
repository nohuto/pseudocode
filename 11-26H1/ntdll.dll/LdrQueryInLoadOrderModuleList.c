/*
 * XREFs of LdrQueryInLoadOrderModuleList
 * Callers:
 *     LdrQueryProcessModuleInformationEx
 *     LdrQueryProcessModuleInformationEx2
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LdrQueryInLoadOrderModuleList(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  int *v3; // r9
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, __int64, int **, __int64, __int64 *); // rax
  __int64 result; // rax
  _OWORD v10[3]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+80h] [rbp+20h] BYREF
  int *v12; // [rsp+98h] [rbp+38h] BYREF

  v3 = &PebLdr;
  v12 = &PebLdr;
  memset(v10, 0, 44);
  if ( a1 != (_QWORD *)&LdrpLocalProcess )
  {
    if ( ((int (__fastcall *)(_QWORD, _QWORD, _OWORD *, __int64, _QWORD))a1[2])(*a1, 0LL, v10, 48LL, 0LL) >= 0 )
    {
      v7 = *a1;
      v8 = (__int64 (__fastcall *)(__int64, __int64, int **, __int64, __int64 *))a1[1];
      v11 = 0LL;
      result = v8(v7, *((_QWORD *)&v10[0] + 1) + 24LL, &v12, 8LL, &v11);
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( v11 != 8 )
      {
        return 2147483661LL;
      }
    }
    v3 = v12;
  }
  *a2 = v3 + 4;
  if ( a3 )
  {
    *a3 = v3 + 12;
  }
  return 0LL;
}
