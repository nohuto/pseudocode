/*
 * XREFs of ?GetCycleCapable@CTileManager@@UEAAJPEBGPEAH11@Z @ 0x1804E53B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     s_GetTileFlagsAndParentProperties @ 0x1804E59A4 (s_GetTileFlagsAndParentProperties.c)
 */

__int64 __fastcall CTileManager::GetCycleCapable(CTileManager *this, unsigned __int16 *a2, int *a3, int *a4, int *a5)
{
  int *v7; // r14
  int TileFlagsAndParentProperties; // ebx
  __int16 v9; // dx
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  *a4 = 0;
  v7 = a5;
  v11 = 0LL;
  *a5 = 0;
  TileFlagsAndParentProperties = s_GetTileFlagsAndParentProperties(a2);
  if ( TileFlagsAndParentProperties >= 0 )
  {
    v9 = (__int16)a5;
    if ( ((unsigned __int8)a5 & 2) != 0 )
    {
      *a3 = ((unsigned __int16)a5 & 0x8000) == 0;
      *a4 = (v9 & 0x4000) == 0;
      *v7 = (v9 & 0x2000) == 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)TileFlagsAndParentProperties;
}
