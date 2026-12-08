/*
 * XREFs of ?RuntimeClassInitialize@CHistoryItem@@QEAAJPEBGU_FILETIME@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCHistoryItem@@AEAY0BAE@GAEAU_FILETIME@@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CHistoryItem::RuntimeClassInitialize(
        CHistoryItem *this,
        const unsigned __int16 *a2,
        struct _FILETIME a3)
{
  _DWORD v6[2]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]

  *((struct _FILETIME *)this + 2) = a3;
  v8 = 0LL;
  v9 = 0;
  v6[0] = 36;
  v6[1] = 16;
  v7 = 0LL;
  UAQueryEntry(&GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2, a2, (struct tagUEMINFO *)v6);
  *((_DWORD *)this + 12) = v7;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)this + 3,
           (__int64)a2,
           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
}
