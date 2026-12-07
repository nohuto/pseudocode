/*
 * XREFs of ?RequestSyncCallout@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAUDISPLAY_CALLOUT_ENTRY@@_K@Z
 * Callers:
 *     DxgkRequestSyncDisplaySwitchCallout
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_GDISPLAY_CALLOUT_ENTRY@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DpiGdiSyncDisplayCallout
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYCALLOUTQUEUE::RequestSyncCallout(
        DXGDISPLAYCALLOUTQUEUE ***this,
        struct DISPLAY_CALLOUT_ENTRY *a2,
        __int64 a3)
{
  DXGDISPLAYCALLOUTQUEUE **v6; // rax
  struct DISPLAY_CALLOUT_ENTRY **v7; // r14
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rsi
  struct DISPLAY_CALLOUT_ENTRY *i; // rax
  struct DISPLAY_CALLOUT_ENTRY *v12; // rcx
  struct DISPLAY_CALLOUT_ENTRY **v13; // rdx
  _BYTE v15[56]; // [rsp+50h] [rbp-38h] BYREF

  *((_BYTE *)a2 + 20) = 1;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGFASTMUTEX *const)this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
  v6 = this[7];
  v7 = (struct DISPLAY_CALLOUT_ENTRY **)(this + 6);
  if ( *v6 != (DXGDISPLAYCALLOUTQUEUE *)(this + 6) )
  {
    goto LABEL_13;
  }
  *(_QWORD *)a2 = v7;
  *((_QWORD *)a2 + 1) = v6;
  *v6 = a2;
  this[7] = (DXGDISPLAYCALLOUTQUEUE **)a2;
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v15);
  v9 = DpiGdiSyncDisplayCallout(a3, 1, v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 800;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed request a synchronous Display Callout (Status == 0x%I64x)",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    LODWORD(v10) = *((_DWORD *)a2 + 14);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
  for ( i = *v7; ; i = *(struct DISPLAY_CALLOUT_ENTRY **)i )
  {
    if ( i == (struct DISPLAY_CALLOUT_ENTRY *)v7 )
    {
      goto LABEL_12;
    }
    v12 = *(struct DISPLAY_CALLOUT_ENTRY **)i;
    if ( i == a2 )
    {
      break;
    }
  }
  if ( *((struct DISPLAY_CALLOUT_ENTRY **)v12 + 1) != i
    || (v13 = (struct DISPLAY_CALLOUT_ENTRY **)*((_QWORD *)i + 1), *v13 != i) )
  {
LABEL_13:
    __fastfail(3u);
  }
  *v13 = v12;
  *((_QWORD *)v12 + 1) = v13;
LABEL_12:
  DISPLAY_CALLOUT_ENTRY::`scalar deleting destructor'(a2);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
  return (unsigned int)v10;
}
