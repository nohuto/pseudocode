/*
 * XREFs of ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x18040C660
 * Callers:
 *     <none>
 * Callees:
 *     Create_IEnumUICommand @ 0x1802F38A0 (Create_IEnumUICommand.c)
 */

int __fastcall CBitBucketViewCB::RealMessage(
        CBitBucketViewCB *this,
        int a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        __int64 a4)
{
  switch ( a2 )
  {
    case 14:
      return CBitBucketViewCB::_HandleFSNotify(this, a4, *a3, a3[1]);
    case 27:
      *(_DWORD *)a4 = 4;
      return 0;
    case 32:
      return 0;
    case 63:
      return StringCchCopyW(
               (unsigned __int16 *)(a4 + 520),
               0x104uLL,
               L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe");
    case 84:
      *(_OWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)(a4 + 16) = 1;
      Create_IEnumUICommand(
        (struct IUnknown *)this,
        (const struct tagWVTASKITEM *)&off_18060C690,
        3u,
        (void **)(a4 + 8));
      return 0;
    case 106:
      return CBitBucketViewCB::_OnSetNotificationWindow(this, 0x6Au, (HWND)a3);
    default:
      return -2147467259;
  }
}
