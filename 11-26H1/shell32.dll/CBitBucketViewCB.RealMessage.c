/*
 * XREFs of ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     Create_IEnumUICommand
 */

__int64 __fastcall CBitBucketViewCB::RealMessage(
        CBitBucketViewCB *this,
        __int64 a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        __int64 a4)
{
  switch ( (_DWORD)a2 )
  {
    case 0xE:
      return CBitBucketViewCB::_HandleFSNotify(this, a4, *a3, a3[1]);
    case 0x1B:
      *(_DWORD *)a4 = 4;
      return 0LL;
    case 0x20:
      return 0LL;
    case 0x3F:
      return StringCchCopyW(
               (unsigned __int16 *)(a4 + 520),
               0x104uLL,
               L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe");
    case 0x54:
      *(_OWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)(a4 + 16) = 1;
      Create_IEnumUICommand(
        (struct IUnknown *)this,
        (const struct tagWVTASKITEM *)&off_18060C690,
        3u,
        (void **)(a4 + 8));
      return 0LL;
    case 0x6A:
      return CBitBucketViewCB::_OnSetNotificationWindow(this, a2, (HWND)a3);
    default:
      return 2147500037LL;
  }
}
