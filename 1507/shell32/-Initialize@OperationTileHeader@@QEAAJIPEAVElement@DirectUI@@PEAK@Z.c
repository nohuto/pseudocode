/*
 * XREFs of ?Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18044B6FC
 * Callers:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18032E768 (--$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804E7554 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall OperationTileHeader::Initialize(
        OperationTileHeader *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  CDUIResourceManager *v7; // rcx
  int v8; // edi
  struct DirectUI::Element *v9; // r9
  __int64 v10; // rdx
  const unsigned __int16 * near **v11; // rbx
  __int64 v12; // rsi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-28h] BYREF

  memset_0((char *)this + 192, 0, 0x28uLL);
  *((_DWORD *)this + 58) = 0;
  v8 = DirectUI::Element::Initialize(this, 0, a3, a4);
  if ( v8 >= 0 )
  {
    v8 = CDUIResourceManager::CreateElement(v7, L"idTileHeader", 0LL, v9, a4, &v15);
    if ( v8 >= 0 )
    {
      v8 = DirectUI::Element::Add(this, v15);
      if ( v8 >= 0 )
      {
        v11 = &OperationTileHeader::c_rgszHeaderElementNames;
        v12 = this - (OperationTileHeader *)&OperationTileHeader::c_rgszHeaderElementNames;
        do
        {
          v13 = StrToID(*v11, v10);
          *(const unsigned __int16 * near **)((char *)v11++ + v12 + 192) = (const unsigned __int16 * near *)DirectUI::Element::FindDescendent(v15, v13);
        }
        while ( (__int64)v11 < (__int64)&qword_1806A6D68 );
      }
    }
  }
  return (unsigned int)v8;
}
