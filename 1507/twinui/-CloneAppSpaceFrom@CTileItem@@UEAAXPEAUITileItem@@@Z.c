/*
 * XREFs of ?CloneAppSpaceFrom@CTileItem@@UEAAXPEAUITileItem@@@Z @ 0x180331520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DelayInitIfNecessary@CTileItem@@AEAAJXZ @ 0x180332814 (-_DelayInitIfNecessary@CTileItem@@AEAAJXZ.c)
 */

void __fastcall CTileItem::CloneAppSpaceFrom(CTileItem *this, struct ITileItem *a2)
{
  unsigned int v4; // eax
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  CTileItem::_DelayInitIfNecessary(this);
  *((_BYTE *)this + 362) = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a2 + 448LL))(a2);
  *((_BYTE *)this + 361) = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a2 + 432LL))(a2);
  if ( (*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a2 + 472LL))(a2) )
    *((_DWORD *)this + 28) |= 0x200u;
  if ( !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a2 + 104LL))(a2) )
    *((_DWORD *)this + 28) |= 0x101u;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  (*(void (__fastcall **)(struct ITileItem *, int *, char *))(*(_QWORD *)a2 + 368LL))(a2, &v5, (char *)this + 192);
  *((_DWORD *)this + 28) |= v5;
  (*(void (__fastcall **)(struct ITileItem *, __int64 *))(*(_QWORD *)a2 + 576LL))(a2, &v7);
  *(_QWORD *)((char *)this + 148) = v7;
  (*(void (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)a2 + 312LL))(a2, &v6);
  *((_DWORD *)this + 50) = v6;
  *((_DWORD *)this + 35) = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a2 + 632LL))(a2);
  *((_BYTE *)this + 364) = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a2 + 600LL))(a2);
  v4 = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a2 + 784LL))(a2);
  *((_DWORD *)this + 73) = v4;
  (*(void (__fastcall **)(struct ITileItem *, char *, _QWORD))(*(_QWORD *)a2 + 792LL))(a2, (char *)this + 204, v4);
}
