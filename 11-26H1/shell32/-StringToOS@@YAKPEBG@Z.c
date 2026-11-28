/*
 * XREFs of ?StringToOS@@YAKPEBG@Z @ 0x18044DE00
 * Callers:
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x18009A154 (-_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringToOS(LPCWSTR pszStr1)
{
  unsigned int v1; // esi
  unsigned __int64 v3; // rdi
  LPCWSTR pszStr2; // [rsp+20h] [rbp-E0h]
  _DWORD v6[2]; // [rsp+28h] [rbp-D8h]
  const wchar_t *v7; // [rsp+30h] [rbp-D0h]
  int v8; // [rsp+38h] [rbp-C8h]
  const wchar_t *v9; // [rsp+40h] [rbp-C0h]
  int v10; // [rsp+48h] [rbp-B8h]
  const wchar_t *v11; // [rsp+50h] [rbp-B0h]
  int v12; // [rsp+58h] [rbp-A8h]
  const wchar_t *v13; // [rsp+60h] [rbp-A0h]
  int v14; // [rsp+68h] [rbp-98h]
  const wchar_t *v15; // [rsp+70h] [rbp-90h]
  int v16; // [rsp+78h] [rbp-88h]
  const wchar_t *v17; // [rsp+80h] [rbp-80h]
  int v18; // [rsp+88h] [rbp-78h]
  const wchar_t *v19; // [rsp+90h] [rbp-70h]
  int v20; // [rsp+98h] [rbp-68h]
  const wchar_t *v21; // [rsp+A0h] [rbp-60h]
  int v22; // [rsp+A8h] [rbp-58h]
  const wchar_t *v23; // [rsp+B0h] [rbp-50h]
  int v24; // [rsp+B8h] [rbp-48h]
  const wchar_t *v25; // [rsp+C0h] [rbp-40h]
  int v26; // [rsp+C8h] [rbp-38h]
  const wchar_t *v27; // [rsp+D0h] [rbp-30h]
  int v28; // [rsp+D8h] [rbp-28h]
  const wchar_t *v29; // [rsp+E0h] [rbp-20h]
  int v30; // [rsp+E8h] [rbp-18h]
  const wchar_t *v31; // [rsp+F0h] [rbp-10h]
  int v32; // [rsp+F8h] [rbp-8h]
  const wchar_t *v33; // [rsp+100h] [rbp+0h]
  int v34; // [rsp+108h] [rbp+8h]
  const wchar_t *v35; // [rsp+110h] [rbp+10h]
  int v36; // [rsp+118h] [rbp+18h]
  const wchar_t *v37; // [rsp+120h] [rbp+20h]
  int v38; // [rsp+128h] [rbp+28h]
  const wchar_t *v39; // [rsp+130h] [rbp+30h]
  int v40; // [rsp+138h] [rbp+38h]
  const wchar_t *v41; // [rsp+140h] [rbp+40h]
  int v42; // [rsp+148h] [rbp+48h]
  const wchar_t *v43; // [rsp+150h] [rbp+50h]
  int v44; // [rsp+158h] [rbp+58h]
  const wchar_t *v45; // [rsp+160h] [rbp+60h]
  int v46; // [rsp+168h] [rbp+68h]

  v6[0] = 13;
  pszStr2 = L"OS_EMBEDDED";
  v1 = 0;
  v8 = 14;
  v7 = L"OS_TERMINALCLIENT";
  v10 = 15;
  v9 = L"OS_TERMINALREMOTEADMIN";
  v3 = 0LL;
  v12 = 19;
  v11 = L"OS_HOME";
  v13 = L"OS_PROFESSIONAL";
  v15 = L"OS_DATACENTER";
  v17 = L"OS_ADVSERVER";
  v19 = L"OS_SERVER";
  v21 = L"OS_TERMINALSERVER";
  v23 = L"OS_PERSONALTERMINALSERVER";
  v25 = L"OS_DOMAINMEMBER";
  v27 = L"OS_ANYSERVER";
  v29 = L"OS_WOW6432";
  v31 = L"OS_WEBSERVER";
  v33 = L"OS_SMALLBUSINESSSERVER";
  v35 = L"OS_TABLETPC";
  v37 = L"OS_SERVERADMINUI";
  v39 = L"OS_MEDIACENTER";
  v41 = L"OS_APPLIANCE";
  v43 = L"OS_STARTER";
  v45 = L"OS_DOMAINCONTROLLER";
  v14 = 20;
  v16 = 21;
  v18 = 22;
  v20 = 23;
  v22 = 24;
  v24 = 25;
  v26 = 28;
  v28 = 29;
  v30 = 30;
  v32 = 31;
  v34 = 32;
  v36 = 33;
  v38 = 34;
  v40 = 35;
  v42 = 36;
  v44 = 38;
  v46 = 39;
  while ( v3 < 0x15 )
  {
    if ( !StrCmpICW(pszStr1, *(LPCWSTR *)&v6[4 * v3 - 2]) )
      return (unsigned int)v6[4 * v3];
    ++v3;
  }
  return v1;
}
