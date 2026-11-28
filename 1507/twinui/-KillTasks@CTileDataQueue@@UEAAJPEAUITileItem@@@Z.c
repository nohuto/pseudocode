/*
 * XREFs of ?KillTasks@CTileDataQueue@@UEAAJPEAUITileItem@@@Z @ 0x180334D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeScheduler@CTileDataQueue@@AEAAJXZ @ 0x18012FCD0 (-_InitializeScheduler@CTileDataQueue@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileDataQueue::KillTasks(CTileDataQueue *this, struct ITileItem *a2)
{
  __int64 result; // rax

  result = CTileDataQueue::_InitializeScheduler(this);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct ITileItem *, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
               *((_QWORD *)this + 2),
               &GUID_8e6abc41_0b08_9e7d_a490_786c7f3b61c0,
               a2,
               0LL);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, GUID *, char *, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
                 *((_QWORD *)this + 2),
                 &GUID_8e6abc41_0b08_9e7d_a490_786c7f3b61c0,
                 (char *)a2 + 2,
                 0LL);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, GUID *, char *, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
                 *((_QWORD *)this + 2),
                 &GUID_8e6abc41_0b08_9e7d_a490_786c7f3b61c0,
                 (char *)a2 + 3,
                 0LL);
    }
  }
  return result;
}
