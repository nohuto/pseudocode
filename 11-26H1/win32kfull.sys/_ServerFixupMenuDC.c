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
  __int64 UserSessionState; // rax
  struct tagDpiKMMetricsCacheNode *DpiMetricsForWindow; // rax
  __int64 v19; // rax
  int TextAlign; // r8d
  __int64 v21; // rcx
  _DWORD **v22; // rax
  bool v23; // zf
  __int64 v24[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v25; // [rsp+30h] [rbp-28h]

  DCEx = 0LL;
  v9 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  if ( (unsigned int)GreGetObjectOwner(a1, 1LL) != v9 && a1 )
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v24, v10);
    v12 = (HWND)WindowFromDC(a1);
    v14 = (__int64)v12;
    if ( v12 )
    {
      DCEx = (Gre::Base *)_GetDCEx(v12, 0LL, 0x10003u);
      UserSessionState = W32GetUserSessionState(v16, v15);
      GreSelectBrush((__int64)DCEx, *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4752LL));
      DpiMetricsForWindow = GetDpiMetricsForWindow(v14);
      GreSelectFont(DCEx, *((_QWORD *)DpiMetricsForWindow + 1));
      v19 = ValidateHmenu(a2, 1LL);
      v25 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v24, v19);
      if ( SmartObjStackRef<tagMENU>::operator bool((__int64)v24) )
      {
        TextAlign = GreGetTextAlign(a1);
        if ( a4 )
        {
          v13 = *(_QWORD *)v24[0];
          if ( *(_QWORD *)(*(_QWORD *)v24[0] + 88LL) )
          {
            v21 = v25;
            if ( !v25 )
            {
              v21 = *(_QWORD *)v24[0];
            }
            v22 = (_DWORD **)MNGetpItemFromIndex(v21, a3);
            if ( !v22 )
            {
              goto LABEL_5;
            }
            v23 = (**v22 & 0x2000) == 0;
            goto LABEL_15;
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)v24[0] + 88LL) )
        {
          v23 = (***(_DWORD ***)(*(_QWORD *)v24[0] + 88LL) & 0x2000) == 0;
LABEL_15:
          if ( !v23 )
          {
            GreSetTextAlign(a1, TextAlign | 0x100);
          }
        }
      }
    }
LABEL_5:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v24, v13);
  }
  return DCEx;
}
