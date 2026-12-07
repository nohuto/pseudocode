/*
 * XREFs of LdrpEnclaveAddForwarderModules
 * Callers:
 *     LdrpLoadEnclaveModule
 * Callees:
 *     LdrpEnclaveAddDependentModule
 *     RtlCharToInteger
 *     RtlImageDirectoryEntryToData
 *     strrchr
 */

__int64 __fastcall LdrpEnclaveAddForwarderModules(__int64 a1)
{
  int v2; // ebx
  char *v3; // r15
  char *v4; // rax
  char *v5; // rbp
  unsigned int *v6; // rdi
  unsigned int *v7; // r14
  char *v8; // rsi
  char *v10; // rax
  char *v11; // rcx
  unsigned __int64 v12; // rax
  bool v13; // zf
  ANSI_STRING v14; // [rsp+20h] [rbp-38h] BYREF
  ULONG Size; // [rsp+60h] [rbp+8h] BYREF
  ULONG Value; // [rsp+68h] [rbp+10h] BYREF

  Size = 0;
  v14 = 0LL;
  v2 = 0;
  v3 = *(char **)(*(_QWORD *)(a1 + 56) + 48LL);
  v4 = (char *)RtlImageDirectoryEntryToData(v3, 1u, 0, &Size);
  v5 = v4;
  if ( v4 )
  {
    v6 = (unsigned int *)&v3[*((unsigned int *)v4 + 7)];
    v7 = &v6[*((unsigned int *)v4 + 5)];
    while ( v6 < v7 )
    {
      v8 = &v3[*v6];
      if ( v8 - v5 < (unsigned __int64)Size )
      {
        v10 = strrchr(&v3[*v6], 46);
        v11 = v10;
        if ( !v10 )
        {
          return (unsigned int)-1073741701;
        }
        v12 = v10 - v8;
        if ( v12 > 0xFFFF )
        {
          return (unsigned int)-1073741701;
        }
        v13 = v11[1] == 35;
        v14.Buffer = v8;
        v14.Length = v12;
        v14.MaximumLength = v12;
        if ( v13 && RtlCharToInteger(v11 + 2, 0, &Value) < 0 )
        {
          return (unsigned int)-1073741701;
        }
        v2 = LdrpEnclaveAddDependentModule(a1, &v14);
        if ( v2 < 0 )
        {
          return (unsigned int)v2;
        }
      }
      ++v6;
    }
  }
  return (unsigned int)v2;
}
