/*
 * XREFs of ?_CompareTimestamp@CBackstackAppSort@@IEBAHPEAUIBackstackApp@@0@Z @ 0x1801F9074
 * Callers:
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x1801F8084 (-Compare@CBackstackAppSort@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

LONG __fastcall CBackstackAppSort::_CompareTimestamp(
        CBackstackAppSort *this,
        struct IBackstackApp *a2,
        struct IBackstackApp *a3)
{
  FILETIME FileTime2; // [rsp+30h] [rbp+8h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp+10h] BYREF

  FileTime2 = (FILETIME)this;
  (*(void (__fastcall **)(struct IBackstackApp *, FILETIME *))(*(_QWORD *)a2 + 24LL))(a2, &FileTime2);
  (*(void (__fastcall **)(struct IBackstackApp *, FILETIME *))(*(_QWORD *)a3 + 24LL))(a3, &FileTime1);
  return CompareFileTime(&FileTime1, &FileTime2);
}
