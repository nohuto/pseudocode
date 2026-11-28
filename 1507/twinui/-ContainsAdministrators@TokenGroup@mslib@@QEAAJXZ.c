/*
 * XREFs of ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x1805034B0
 * Callers:
 *     ?isAdministrator@?A0x539c20e3@@YA_NPEAX@Z @ 0x18050376C (-isAdministrator@-A0x539c20e3@@YA_NPEAX@Z.c)
 * Callees:
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x180056F44 (--1TokenGroup@mslib@@QEAA@XZ.c)
 */

__int64 __fastcall mslib::TokenGroup::ContainsAdministrators(mslib::TokenGroup *this)
{
  HLOCAL v2; // rax
  void *v3; // rbx
  signed int LastError; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rax
  int v7; // esi
  DWORD cbSid; // [rsp+48h] [rbp+10h] BYREF
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  cbSid = 68;
  v2 = LocalAlloc(0, 0x44uLL);
  v10 = v2;
  v3 = v2;
  if ( !v2 )
  {
    SetLastError(0xEu);
LABEL_6:
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_13;
  }
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, v2, &cbSid) )
  {
    LocalFree(v3);
    v3 = 0LL;
    v10 = 0LL;
  }
  if ( !v3 )
    goto LABEL_6;
  v6 = *(_DWORD **)this;
  v7 = 0;
  v5 = 1;
  if ( **(_DWORD **)this )
  {
    while ( !EqualSid(v3, *(PSID *)&v6[4 * v7 + 2]) )
    {
      v6 = *(_DWORD **)this;
      if ( (unsigned int)++v7 >= **(_DWORD **)this )
        goto LABEL_13;
    }
    v5 = 0;
  }
LABEL_13:
  mslib::TokenGroup::~TokenGroup(&v10);
  return v5;
}
