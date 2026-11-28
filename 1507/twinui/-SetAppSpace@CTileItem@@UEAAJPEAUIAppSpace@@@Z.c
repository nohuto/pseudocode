/*
 * XREFs of ?SetAppSpace@CTileItem@@UEAAJPEAUIAppSpace@@@Z @ 0x180332590
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?ClearAppSpace@CTileItem@@UEAAXXZ @ 0x180331440 (-ClearAppSpace@CTileItem@@UEAAXXZ.c)
 */

__int64 __fastcall CTileItem::SetAppSpace(CTileItem *this, struct IAppSpace *a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  CTileItem::ClearAppSpace(this);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 24, (__int64)a2);
  (*(void (__fastcall **)(struct IAppSpace *, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, &v6);
  *(_QWORD *)((char *)this + 148) = v6;
  (*(void (__fastcall **)(struct IAppSpace *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v5);
  *((_DWORD *)this + 35) = v5;
  return 0LL;
}
