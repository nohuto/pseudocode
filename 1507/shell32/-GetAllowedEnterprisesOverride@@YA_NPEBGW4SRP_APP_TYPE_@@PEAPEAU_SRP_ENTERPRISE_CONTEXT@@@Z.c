/*
 * XREFs of ?GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z @ 0x1805D8128
 * Callers:
 *     EdpGetEnterpriseContextByName @ 0x1805D7FF0 (EdpGetEnterpriseContextByName.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsValueInList@@YAJPEBG0PEAH@Z @ 0x1805D8350 (-IsValueInList@@YAJPEBG0PEAH@Z.c)
 *     sub_1805D83DC @ 0x1805D83DC (sub_1805D83DC.c)
 *     ?EfsGet_TEST_StringOverride@@YA_NPEBGPEAPEAG@Z @ 0x1805DBE6C (-EfsGet_TEST_StringOverride@@YA_NPEBGPEAPEAG@Z.c)
 *     SrpCreateEnterpriseContext @ 0x1805E0968 (SrpCreateEnterpriseContext.c)
 */

bool __fastcall GetAllowedEnterprisesOverride(wchar_t *a1, int a2, __int64 a3)
{
  bool v4; // si
  void *v5; // r14
  WCHAR *v6; // rbx
  unsigned int v7; // r15d
  const WCHAR *v8; // rdi
  const WCHAR *v9; // rcx
  __int64 v10; // rcx
  bool TEST_StringOverride; // al
  int v12; // eax
  bool v13; // al
  const WCHAR *i; // rdi
  __int64 v15; // r12
  HANDLE ProcessHeap; // rax
  HANDLE v17; // rax
  HANDLE v18; // rax
  bool v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+24h] [rbp-DCh] BYREF
  int v22; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t *String1; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR SourceString; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h]
  LPVOID lpMem; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h]
  _OWORD v28[10]; // [rsp+60h] [rbp-A0h] BYREF

  v27 = a3;
  lpMem = 0LL;
  v4 = 0;
  v20 = 0;
  v5 = 0LL;
  String1 = 0LL;
  v6 = 0LL;
  SourceString = 0LL;
  v7 = 0;
  v21 = 0;
  v25 = 0LL;
  v22 = 0;
  if ( a2 )
  {
    if ( a2 != 1 )
      return v4;
    v8 = L"AppxAllow";
    v9 = L"AppxExempt";
  }
  else
  {
    v8 = L"ExeAllow";
    v9 = L"ExeExempt";
  }
  if ( !EfsGet_TEST_StringOverride(v9, &String1) )
    goto LABEL_9;
  if ( (int)IsValueInList(String1, a1, &v21) >= 0 )
  {
    if ( v21 )
    {
      v10 = 1LL;
LABEL_21:
      v20 = (int)SrpCreateEnterpriseContext(v10, v7, v28, v27) >= 0;
      goto LABEL_22;
    }
LABEL_9:
    TEST_StringOverride = EfsGet_TEST_StringOverride(v8, (unsigned __int16 **)&lpMem);
    v5 = lpMem;
    if ( TEST_StringOverride )
    {
      if ( (int)IsValueInList((wchar_t *)lpMem, a1, &v22) < 0 )
        goto LABEL_22;
      v12 = v22;
    }
    else
    {
      v12 = 1;
    }
    if ( !v12 )
    {
      v10 = 0LL;
      goto LABEL_21;
    }
    v13 = EfsGet_TEST_StringOverride(L"DataContext", (unsigned __int16 **)&SourceString);
    v6 = (WCHAR *)SourceString;
    if ( v13 )
    {
      for ( i = SourceString; *i; i += v15 + 1 )
      {
        v15 = sub_1805D83DC(i);
        if ( !v15 )
          goto LABEL_22;
        RtlInitUnicodeString((PUNICODE_STRING)&v28[v7++], i);
        if ( v7 >= 0xA )
          goto LABEL_22;
      }
      v10 = v25;
      goto LABEL_21;
    }
LABEL_22:
    if ( v5 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
    }
    v4 = v20;
  }
  if ( String1 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, String1);
  }
  if ( v6 )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v6);
  }
  return v4;
}
