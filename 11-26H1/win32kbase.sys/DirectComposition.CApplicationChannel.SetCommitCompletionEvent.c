/*
 * XREFs of ?SetCommitCompletionEvent@CApplicationChannel@DirectComposition@@QEAAJPEAX_N@Z
 * Callers:
 *     NtDCompositionSetChannelCommitCompletionEvent
 * Callees:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?Create@CEvent@DirectComposition@@SAJPEAXHPEAPEAV12@@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 */

__int64 __fastcall DirectComposition::CApplicationChannel::SetCommitCompletionEvent(
        DirectComposition::CApplicationChannel *this,
        void *a2,
        char a3)
{
  _ERESOURCE *v3; // rdi
  int v6; // ebx
  _ERESOURCE *v7; // rax
  PVOID Buffer; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0LL;
  Buffer = 0LL;
  if ( *((_QWORD *)this + 48) )
  {
    return (unsigned int)-1073741790;
  }
  if ( !a3 )
  {
    goto LABEL_3;
  }
  if ( (*((_BYTE *)this + 264) & 8) != 0 )
  {
    return (unsigned int)-1073741790;
  }
  v7 = (_ERESOURCE *)Win32AllocPoolImpl(64LL, 0x68uLL, 1935885124LL);
  v3 = v7;
  if ( !v7 )
  {
    return (unsigned int)-1073741801;
  }
  memset(v7, 0, sizeof(_ERESOURCE));
LABEL_3:
  v6 = DirectComposition::CEvent::Create(a2, (__int64)a2, (struct DirectComposition::CEvent **)&Buffer);
  if ( v6 >= 0 )
  {
    if ( !v3 || (v6 = ExInitializeResourceLite(v3), v6 >= 0) )
    {
      *((_QWORD *)this + 48) = Buffer;
      *((_QWORD *)this + 49) = v3;
      return (unsigned int)v6;
    }
  }
  else if ( !v3 )
  {
    goto LABEL_6;
  }
  GreDeleteFastMutex((char *)v3);
LABEL_6:
  if ( Buffer )
  {
    DirectComposition::CEvent::`scalar deleting destructor'((DirectComposition::CEvent *)Buffer);
  }
  return (unsigned int)v6;
}
