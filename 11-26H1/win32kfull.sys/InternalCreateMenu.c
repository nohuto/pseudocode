/*
 * XREFs of ?InternalCreateMenu@@YAPEAUtagMENU@@H@Z
 * Callers:
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     NtUserCreateMenu
 *     NtUserCreatePopupMenu
 * Callees:
 *     ??$InitLookAsideRef@UtagMENU@@@@YAEPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

struct tagMENU *__fastcall InternalCreateMenu(int a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi

  v2 = PtiCurrent();
  v4 = (__int64)v2;
  v5 = *((_QWORD *)v2 + 61);
  if ( *((_QWORD *)v2 + 78) && !RtlAreAllAccessesGranted(*((_DWORD *)v2 + 232), 4u) )
  {
    UserSetLastError(5);
    return 0LL;
  }
  else
  {
    LOBYTE(v3) = 2;
    v6 = HMAllocObject(v4, v5, v3, 160LL);
    v7 = v6;
    v8 = v6;
    if ( v6 )
    {
      if ( InitLookAsideRef<tagMENU>(v6) )
      {
        if ( a1 )
        {
          *(_DWORD *)(*(_QWORD *)(v8 + 40) + 40LL) = 1;
          *(_OWORD *)(v8 + 128) = 0LL;
          *(_DWORD *)(v8 + 144) = 0;
        }
      }
      else
      {
        HMFreeObject(v7);
        return 0LL;
      }
    }
    return (struct tagMENU *)v7;
  }
}
