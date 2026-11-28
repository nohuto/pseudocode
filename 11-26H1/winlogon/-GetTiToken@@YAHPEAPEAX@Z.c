/*
 * XREFs of ?GetTiToken@@YAHPEAPEAX@Z @ 0x140089F18
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140089AD0 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x140089364 (-ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetTiToken(void **a1)
{
  unsigned int v2; // ebx
  HANDLE CurrentProcess; // rax
  struct _SID_AND_ATTRIBUTES v5; // [rsp+20h] [rbp-10h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+18h] BYREF
  PSID Sid; // [rsp+50h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  Sid = 0LL;
  v5 = 0LL;
  v2 = ConvertStringSidToSidW(L"S-1-5-80-956008885-3418522649-1831038044-1853292631-2271478464", &Sid);
  if ( v2 )
  {
    CurrentProcess = GetCurrentProcess();
    v2 = OpenProcessToken(CurrentProcess, 0x1Au, &TokenHandle);
    if ( v2 )
    {
      v5.Sid = Sid;
      v5.Attributes = 7;
      v2 = ChangeToken(TokenHandle, &v5, a1);
      CloseHandle(TokenHandle);
    }
    LocalFree(Sid);
  }
  return v2;
}
