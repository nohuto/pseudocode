/*
 * XREFs of ?_CommitLayoutItems@CAppLayout@@AEAAJXZ @ 0x180574F10
 * Callers:
 *     ?Commit@CAppLayout@@UEAAJXZ @ 0x180572E10 (-Commit@CAppLayout@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804C7FC0 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18052BA58 (-ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@.c)
 */

__int64 __fastcall CAppLayout::_CommitLayoutItems(CAppLayout *this)
{
  unsigned __int64 v1; // r12
  int v2; // esi
  unsigned __int64 i; // r14
  __int64 v5; // rax
  __int64 v7[2]; // [rsp+20h] [rbp-50h] BYREF
  struct tagRECT v8; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v9; // [rsp+40h] [rbp-30h] BYREF
  struct tagRECT v10; // [rsp+50h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 15);
  v2 = 0;
  for ( i = 0LL; i < v1; ++i )
  {
    if ( v2 < 0 )
      break;
    v5 = *((_QWORD *)this + 14);
    v7[0] = 0LL;
    v2 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>((_QWORD *)(v5 + 8 * i), v7);
    if ( v2 >= 0
      && ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7[0] + 24LL))(v7[0]) == 1
       || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7[0] + 24LL))(v7[0]) == 4) )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v7[0] + 48LL))(v7[0], 0LL, &v9);
      v8 = v9;
      (*(void (__fastcall **)(__int64, __int64, struct tagRECT *))(*(_QWORD *)v7[0] + 96LL))(v7[0], 1LL, &v8);
      v2 = ImmersiveApplicationLayout::ComputeAppViewData((CAppLayout *)((char *)this + 72), &v8, &v8, &v10);
      if ( v2 >= 0 )
        (*(void (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v7[0] + 112LL))(v7[0], &v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  }
  return (unsigned int)v2;
}
