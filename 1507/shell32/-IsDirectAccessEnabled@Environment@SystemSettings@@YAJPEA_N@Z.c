/*
 * XREFs of ?IsDirectAccessEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsDirectAccessEnabled(SystemSettings::Environment *this, bool *a2)
{
  int v3; // eax
  signed int v4; // ebx
  int Config; // eax
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  void *v9; // [rsp+50h] [rbp+18h] BYREF

  *(_BYTE *)this = 0;
  v9 = 0LL;
  v3 = NcaEngineOpen(&v9);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v8 = 4;
    v7 = 0;
    Config = NcaGetConfig(v9, 8LL, &v7, &v8);
    v4 = Config;
    if ( Config > 0 )
      v4 = (unsigned __int16)Config | 0x80070000;
    if ( v4 >= 0 )
      *(_BYTE *)this = v7 != 0;
    NcaEngineClose(v9);
  }
  return (unsigned int)v4;
}
