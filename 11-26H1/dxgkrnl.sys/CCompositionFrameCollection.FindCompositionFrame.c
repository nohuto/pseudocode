/*
 * XREFs of ?FindCompositionFrame@CCompositionFrameCollection@@UEAAJ_KPEAPEAUICompositionFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionFrameCollection::FindCompositionFrame(
        CCompositionFrameCollection *this,
        __int64 a2,
        struct ICompositionFrame **a3)
{
  unsigned __int64 *v3; // r14
  unsigned int v4; // ebp
  _QWORD *i; // rdi
  struct ICompositionFrame *v9; // rbx

  v3 = (unsigned __int64 *)((char *)this + 32);
  v4 = -1073741275;
  *a3 = 0LL;
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 4, 0);
  *((_BYTE *)this + 40) = 0;
  for ( i = (_QWORD *)*((_QWORD *)this + 3); i != (_QWORD *)((char *)this + 16); i = (_QWORD *)i[1] )
  {
    v9 = (struct ICompositionFrame *)(i - 2);
    if ( (*(__int64 (__fastcall **)(_QWORD *))(*(i - 2) + 72LL))(i - 2) == a2 )
    {
      (**(void (__fastcall ***)(__int64))v9)((__int64)(i - 2));
      v4 = 0;
      *a3 = v9;
      break;
    }
  }
  if ( *((_BYTE *)this + 40) )
  {
    ExReleasePushLockExclusiveEx(v3, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v3, 0);
  }
  return v4;
}
