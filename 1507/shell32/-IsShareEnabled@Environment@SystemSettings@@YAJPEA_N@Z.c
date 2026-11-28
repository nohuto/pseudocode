/*
 * XREFs of ?IsShareEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056A4A0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall SystemSettings::Environment::IsShareEnabled(
        SystemSettings::Environment *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel", L"EnableShareSettings", a4, &v6) >= 0 )
    *(_BYTE *)this = v6 != 0;
  return 0LL;
}
