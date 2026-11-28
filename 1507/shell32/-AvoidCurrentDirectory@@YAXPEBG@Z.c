/*
 * XREFs of ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x180411A94
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180413FA0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x18041A00C (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18041A3DC (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall AvoidCurrentDirectory(char *a1)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( GetCurrentDirectoryW(0x104u, Buffer) - 1 <= 0x102 && PathIsEqualOrSubFolder((const WCHAR *)a1, Buffer) )
  {
    StringCchCopyW((char *)Buffer, 260LL, a1);
    PathRemoveFileSpecW(Buffer);
    SetCurrentDirectoryW(Buffer);
  }
}
