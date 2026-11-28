/*
 * XREFs of ?Release@CRefThread@@UEAAKXZ @ 0x180062420
 * Callers:
 *     ?Release@CDuiRefThread@@UEAAKXZ @ 0x180062410 (-Release@CDuiRefThread@@UEAAKXZ.c)
 * Callees:
 *     ??_GCDuiRefThread@@MEAAPEAXI@Z @ 0x18012BAE0 (--_GCDuiRefThread@@MEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRefThread::Release(CRefThread *this)
{
  DWORD v1; // r14d
  void *v2; // rsi
  unsigned __int32 v3; // edi
  void *(__fastcall *v5)(CDuiRefThread *__hidden, unsigned int); // rbp

  v1 = *((_DWORD *)this + 4);
  v2 = (void *)*((_QWORD *)this + 3);
  v3 = _InterlockedDecrement(*((volatile signed __int32 **)this + 1));
  if ( !v3 )
  {
    v5 = *(void *(__fastcall **)(CDuiRefThread *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
    if ( v5 == CDuiRefThread::`scalar deleting destructor' )
      CDuiRefThread::`scalar deleting destructor'(this, 1u);
    else
      v5(this, 1u);
  }
  if ( v1 != GetCurrentThreadId() )
  {
    if ( v2 )
      SetEvent(v2);
    else
      PostThreadMessageW(v1, 0, 0LL, 0LL);
  }
  return v3;
}
