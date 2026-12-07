/*
 * XREFs of _ServerFixupMenuDC
 * Callers:
 *     SfnINLPUAHDRAWMENU
 *     SfnINLPUAHDRAWMENUITEM
 *     SfnINLPUAHINITMENU
 *     SfnINLPUAHNCPAINTMENUPOPUP
 *     SfnINOUTLPUAHMEASUREMENUITEM
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??B?$SmartObjStackRef@UtagMENU@@@@QEBA_NXZ
 *     _WindowFromDC
 *     GetDpiMetricsForWindow
 *     GreGetTextAlign
 *     GreSelectFont
 *     GreSetTextAlign
 *     MNGetpItemFromIndex
 */

Gre::Base *__fastcall ServerFixupMenuDC(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  Gre::Base *DCEx; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  HWND v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 UserSessionState; // rax
  struct tagDpiKMMetricsCacheNode *DpiMetricsForWindow; // rax
  __int64 v21; // rax
  int TextAlign; // r8d
  __int64 v23; // rcx
  _DWORD **v24; // rax
  bool v25; // zf
  __int64 v26[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v27; // [rsp+30h] [rbp-28h]

  DCEx = 0LL;
  v9 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  if ( (unsigned int)GreGetObjectOwner(a1, 1LL) != v9 && a1 )
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v26, v10);
    v12 = (HWND)WindowFromDC(a1);
    v14 = (__int64)v12;
    if ( v12 )
    {
      DCEx = (Gre::Base *)_GetDCEx(v12, 0LL, 0x10003u);
      UserSessionState = W32GetUserSessionState(v16, v15, v17, v18);
      GreSelectBrush((__int64)DCEx, *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4752LL));
      DpiMetricsForWindow = GetDpiMetricsForWindow(v14);
      GreSelectFont(DCEx, *((_QWORD *)DpiMetricsForWindow + 1));
      v21 = ValidateHmenu(a2, 1LL);
      v27 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v26, v21);
      if ( SmartObjStackRef<tagMENU>::operator bool((__int64)v26) )
      {
        TextAlign = GreGetTextAlign(a1);
        if ( a4 )
        {
          v13 = *(_QWORD *)v26[0];
          if ( *(_QWORD *)(*(_QWORD *)v26[0] + 88LL) )
          {
            v23 = v27;
            if ( !v27 )
            {
              v23 = *(_QWORD *)v26[0];
            }
            v24 = (_DWORD **)MNGetpItemFromIndex(v23, a3);
            if ( !v24 )
            {
              goto LABEL_5;
            }
            v25 = (**v24 & 0x2000) == 0;
            goto LABEL_15;
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)v26[0] + 88LL) )
        {
          v25 = (***(_DWORD ***)(*(_QWORD *)v26[0] + 88LL) & 0x2000) == 0;
LABEL_15:
          if ( !v25 )
          {
            GreSetTextAlign(a1, TextAlign | 0x100);
          }
        }
      }
    }
LABEL_5:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v26, v13);
  }
  return DCEx;
}
