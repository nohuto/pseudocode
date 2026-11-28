/*
 * XREFs of ?IsCollectionGrouped@@YA_NPEAUIItemCollection@@@Z @ 0x180126EE8
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall IsCollectionGrouped(struct IItemCollection *a1)
{
  __int64 v1; // rax
  bool v2; // si
  __int64 v3; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v5 = 0LL;
  v2 = 0;
  if ( (*(int (__fastcall **)(struct IItemCollection *, GUID *, __int64 *))(v1 + 24))(
         a1,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v5) >= 0 )
    v2 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5) == 0;
  v3 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
