/*
 * XREFs of ?RemoveCompositionFrame@CCompositionFrameCollection@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionFrameCollection::RemoveCompositionFrame(CCompositionFrameCollection *this, __int64 a2)
{
  unsigned int v4; // r15d
  CCompositionFrameCollection *i; // rbx
  CCompositionFrameCollection *v6; // rax
  CCompositionFrameCollection **v7; // rdx
  unsigned __int64 *v8; // rcx

  v4 = -1073741275;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  *((_BYTE *)this + 40) = 1;
  for ( i = (CCompositionFrameCollection *)*((_QWORD *)this + 3);
        i != (CCompositionFrameCollection *)((char *)this + 16);
        i = (CCompositionFrameCollection *)*((_QWORD *)i + 1) )
  {
    if ( (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)i - 2) + 72LL))((__int64)i - 16) == a2 )
    {
      v6 = *(CCompositionFrameCollection **)i;
      if ( *(CCompositionFrameCollection **)(*(_QWORD *)i + 8LL) != i
        || (v7 = (CCompositionFrameCollection **)*((_QWORD *)i + 1), *v7 != i) )
      {
        __fastfail(3u);
      }
      *v7 = v6;
      *((_QWORD *)v6 + 1) = v7;
      (*(void (__fastcall **)(__int64))(*((_QWORD *)i - 2) + 8LL))((__int64)i - 16);
      v4 = 0;
      break;
    }
  }
  v8 = (unsigned __int64 *)((char *)this + 32);
  if ( *((_BYTE *)this + 40) )
  {
    ExReleasePushLockExclusiveEx(v8, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v8, 0);
  }
  return v4;
}
