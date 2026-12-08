/*
 * XREFs of ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawMenuBarUnderlines
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetDpiMetricsForCurrentThread
 *     GreGetTextExtentW
 *     GrePatBlt
 *     MNIspItemValid
 *     xxxClientGetTextExtentPointW
 */

char __fastcall xxxDrawItemUnderline(
        __int64 **a1,
        __int64 a2,
        Gre::Base *a3,
        int a4,
        int a5,
        unsigned __int16 *SourceString,
        signed int a7)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rcx
  int v15; // r12d
  int v16; // eax
  WCHAR *v17; // rdx
  __int64 v18; // rcx
  bool v19; // zf
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  struct tagSIZE v22; // [rsp+30h] [rbp-28h] BYREF

  v11 = PtiCurrent();
  v12 = v11;
  if ( a7 == 0xFFFF )
  {
    return (char)v11;
  }
  if ( *(_DWORD *)(*(_QWORD *)a2 + 84LL) != 0x7FFFFFFF )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( (*(_DWORD *)(CurrentProcessWin32Process + 760) & 0xF) == 0 )
    {
LABEL_15:
      v15 = *(_DWORD *)(*(_QWORD *)a2 + 84LL) + a4;
      if ( !*(_DWORD *)(*(_QWORD *)a2 + 88LL) )
      {
        v22 = 0LL;
        v16 = CALL_LPK(v12);
        v17 = &SourceString[a7];
        if ( v16 )
        {
          xxxClientGetTextExtentPointW(a3, v17, 1, &v22);
          v18 = (__int64)a1[2];
          if ( !v18 )
          {
            v18 = **a1;
          }
          LOBYTE(v11) = MNIspItemValid(v18, a2);
          v19 = (_BYTE)v11 == 0;
        }
        else
        {
          LODWORD(v11) = GreGetTextExtentW((__int64)a3, v17, 1u, &v22);
          v19 = (_DWORD)v11 == 0;
        }
        if ( v19 )
        {
          return (char)v11;
        }
        *(_DWORD *)(*(_QWORD *)a2 + 88LL) = v22.cx - *((_DWORD *)GetDpiMetricsForCurrentThread() + 6);
      }
      DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
      LOBYTE(v11) = GrePatBlt(
                      a3,
                      v15,
                      a5 + *((_DWORD *)DpiMetricsForCurrentThread + 8),
                      *(_DWORD *)(*(_QWORD *)a2 + 88LL),
                      1,
                      15728673);
      return (char)v11;
    }
  }
  if ( !a7 )
  {
    *(_DWORD *)(*(_QWORD *)a2 + 84LL) = 0;
    goto LABEL_15;
  }
  v22 = 0LL;
  if ( !(unsigned int)CALL_LPK(v12) )
  {
    GreGetTextExtentW((__int64)a3, SourceString, a7, &v22);
LABEL_13:
    *(_DWORD *)(*(_QWORD *)a2 + 84LL) = v22.cx - *((_DWORD *)GetDpiMetricsForCurrentThread() + 6);
    goto LABEL_15;
  }
  xxxClientGetTextExtentPointW(a3, SourceString, a7, &v22);
  v14 = (__int64)a1[2];
  if ( !v14 )
  {
    v14 = **a1;
  }
  LOBYTE(v11) = MNIspItemValid(v14, a2);
  if ( (_BYTE)v11 )
  {
    goto LABEL_13;
  }
  return (char)v11;
}
