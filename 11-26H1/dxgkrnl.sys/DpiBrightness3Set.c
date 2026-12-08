/*
 * XREFs of ?DpiBrightness3Set@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_SET_IN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

__int64 __fastcall DpiBrightness3Set(_QWORD *a1, unsigned int a2, struct _DXGK_BRIGHTNESS_SET_IN *a3)
{
  __int64 v3; // rdi
  int v7; // eax
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(_QWORD, _QWORD, struct _DXGK_BRIGHTNESS_SET_IN *); // rax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]

  v3 = a1[8];
  KeWaitForSingleObject((PVOID)(v3 + 4544), Executive, 0, 0, 0LL);
  v7 = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = *(unsigned __int16 *)(v3 + 4818);
    v10 = 0LL;
    if ( (_WORD)v9 == 3 )
    {
      v10 = v3 + 4816;
    }
    if ( v10 )
    {
      v11 = 32LL;
      if ( (_WORD)v9 == 3 )
      {
        v11 = v3 + 4848;
      }
      v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD, struct _DXGK_BRIGHTNESS_SET_IN *))v11;
      if ( *(_QWORD *)v11 )
      {
        v13 = 8LL;
        if ( (_WORD)v9 == 3 )
        {
          v13 = v3 + 4824;
        }
        v14 = v12(*(_QWORD *)v13, a2, a3);
        v8 = v14;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(Timeout) = *(_DWORD *)(v3 + 4536);
          McTemplateK0pqtq_EtwWriteTransfer(v15, &EventBrightness, v9, a1, Timeout, a3->BrightnessMillinits, v14);
        }
        if ( v8 >= 0 )
        {
          *(_DWORD *)(v3 + 4536) = a3->BrightnessMillinits;
        }
      }
      else
      {
        v8 = -1073741661;
      }
    }
    else
    {
      v8 = -1073741637;
    }
    DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v9);
  }
  else
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 402;
  }
  KeReleaseMutex((PRKMUTEX)(v3 + 4544), 0);
  return (unsigned int)v8;
}
