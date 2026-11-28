/*
 * XREFs of ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18024CC10
 * Callers:
 *     _lambda_aaeb640d623d5eda36e2b70ea59da1db_::operator() @ 0x18024CE70 (_lambda_aaeb640d623d5eda36e2b70ea59da1db_--operator().c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x18024D488 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x18024D7C8 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x18024DAEC (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 * Callees:
 *     <none>
 */

LockTdlHelper::LockScreenAppData *__fastcall LockTdlHelper::LockScreenAppData::LockScreenAppData(
        LockTdlHelper::LockScreenAppData *this)
{
  LockTdlHelper::LockScreenAppData *result; // rax

  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *((_QWORD *)this + 19) = 7LL;
  result = this;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 64) = 0;
  *(GUID *)this = GUID_NULL;
  *((_QWORD *)this + 20) = 0LL;
  *((_WORD *)this + 84) = 0;
  *((GUID *)this + 1) = GUID_NULL;
  return result;
}
