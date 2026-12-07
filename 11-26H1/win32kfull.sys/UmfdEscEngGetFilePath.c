/*
 * XREFs of ?UmfdEscEngGetFilePath@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??0AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ?LookUp@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIPEAPEAUFONTFILEVIEW@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     EngGetFilePath
 */

void __fastcall UmfdEscEngGetFilePath(volatile void **a1, __int64 a2)
{
  unsigned int *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rcx
  unsigned int v7; // [rsp+20h] [rbp-258h] BYREF
  HANDLE h; // [rsp+28h] [rbp-250h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-248h] BYREF
  char *v10; // [rsp+38h] [rbp-240h]
  WCHAR pDest[261]; // [rsp+50h] [rbp-228h] BYREF

  v3 = (unsigned int *)(a1 + 1);
  v10 = (char *)(a1 + 1);
  AutoSharedUmfdLookupLock::AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v9, a2);
  h = 0LL;
  v6 = *(volatile signed __int32 **)(*(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 24152LL);
  if ( v6
    && (v7 = *v3, NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LookUp(v6, &v7, &h))
    && EngGetFilePath(h, (WCHAR (*)[261])pDest) )
  {
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v9);
    ProbeForWrite(a1[2], 0x20AuLL, 2u);
    if ( (int)RtlStringCchCopyW((char *)a1[2], 522LL, (char *)pDest) < 0 )
    {
      *v3 = 0;
    }
    *v3 = 1;
  }
  else
  {
    *v3 = 0;
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v9);
  }
}
