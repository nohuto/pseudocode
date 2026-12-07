/*
 * XREFs of ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     DestroyCacheDC
 *     GetMonitorDC
 *     GreCopyVisRgn
 *     GreGetDCOrgEx
 *     GreIntersectVisRect
 *     GreLockVisRgnSharedOrExclusive
 *     GreMarkDCUnreadable
 * Callees:
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 */

DCOBJA *__fastcall DCOBJA::DCOBJA(DCOBJA *this, HDC a2)
{
  __int64 v2; // rdi
  unsigned int v3; // r14d
  _QWORD *v5; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rcx

  v2 = 0LL;
  v3 = (unsigned int)a2;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  v5 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 2) = *(_QWORD *)(W32GetSessionState(this) + 88);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_OWORD *)this + 2) = 0LL;
  *((_OWORD *)this + 3) = 0LL;
  if ( this != (DCOBJA *)-32LL )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      v2 = *CurrentThreadWin32Thread;
    }
    *((_QWORD *)this + 6) = (unsigned __int64)this & -(__int64)((DCOBJA *)((char *)this + 32) != 0LL);
    *((_QWORD *)this + 7) = UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic;
    if ( ((v2 + 8) & -(__int64)(v2 != 0)) != 0 )
    {
      v7 = ((v2 + 8) & -(__int64)(v2 != 0)) + 88;
      v8 = *(_QWORD *)(((v2 + 8) & -(__int64)(v2 != 0)) + 0x58);
      if ( *(_QWORD *)(v8 + 8) != v7 )
      {
        __fastfail(3u);
      }
      *v5 = v8;
      *((_QWORD *)this + 5) = v7;
      *(_QWORD *)(v8 + 8) = v5;
      *(_QWORD *)(((v2 + 8) & -(__int64)(v2 != 0)) + 0x58) = v5;
    }
    else
    {
      *((_QWORD *)this + 5) = (char *)this + 32;
      *v5 = v5;
    }
  }
  *(_QWORD *)this = HmgShareLock(*((_QWORD *)this + 2), v3, 1, 1);
  return this;
}
