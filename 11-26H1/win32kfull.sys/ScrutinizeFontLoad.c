/*
 * XREFs of ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 * Callers:
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?ScrutinizeProcessFontLoad@@YAJPEAXW4FontSource@@PEBG@Z
 */

NTSTATUS __fastcall ScrutinizeFontLoad(__int64 a1, const wchar_t *a2)
{
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  NTSTATUS result; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct UmfdTls *v13; // rax
  __int64 v14; // rcx
  HANDLE Handle; // [rsp+60h] [rbp+18h] BYREF

  Handle = 0LL;
  v3 = a1;
  if ( !UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread(a1, (__int64)a2)
    || (result = _wcsicmp(L"\\SystemRoot\\System32\\winsrv.dll", a2)) != 0 )
  {
    if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(v5, v4)
      && (v12 = *(_QWORD *)(W32GetSessionState(v7, v6) + 96), *(_BYTE *)(v12 + 24274)) )
    {
      v13 = UmfdTls::EnsureTls(v12, v11);
      if ( !v13 )
      {
        return STATUS_NO_MEMORY;
      }
      v14 = *((_QWORD *)v13 + 3);
      if ( !v14 )
      {
        return STATUS_NO_MEMORY;
      }
      CurrentThread = *(_KTHREAD **)(v14 + 16);
      if ( !CurrentThread )
      {
        return STATUS_NO_MEMORY;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    result = ObOpenObjectByPointer(ThreadProcess, 0x200u, 0LL, 0x400u, (POBJECT_TYPE)PsProcessType, 0, &Handle);
    if ( result >= 0 )
    {
      return ScrutinizeProcessFontLoad(Handle, v3, a2);
    }
  }
  return result;
}
