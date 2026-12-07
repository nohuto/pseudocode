/*
 * XREFs of ?UmfdEscEngMapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??$GreProbeAndWriteToUntrustedVa@PEAU_XFORMOBJ@@@@YAXPEAPEAU_XFORMOBJ@@PEBQEAU0@_K@Z
 *     ??0AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ?LookUp@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIPEAPEAUFONTFILEVIEW@@@Z
 *     EngMapFontFileFDInternal
 */

void __fastcall UmfdEscEngMapFontFileFD(struct tagUMFD_ESCAPE_ARGUMENT *a1, __int64 a2)
{
  unsigned int *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rcx
  _BYTE v7[8]; // [rsp+30h] [rbp-38h] BYREF
  char *v8; // [rsp+38h] [rbp-30h]
  int v9; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+78h] [rbp+10h] BYREF
  struct FILEVIEW *v11; // [rsp+80h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = 0LL;
  v9 = 0;
  v3 = (unsigned int *)((char *)a1 + 8);
  v8 = (char *)a1 + 8;
  AutoSharedUmfdLookupLock::AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v7, a2);
  v11 = 0LL;
  v6 = *(volatile signed __int32 **)(*(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 24152LL);
  if ( v6
    && (v10 = *v3, NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LookUp(v6, &v10, &v11))
    && (unsigned int)EngMapFontFileFDInternal(v11, &v12, &v9, 0) )
  {
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v7);
    GreProbeAndWriteToUntrustedVa<_XFORMOBJ *>(*((_QWORD *)a1 + 2), (__int64)&v12);
    GreProbeAndWriteToUntrustedVa(*((_QWORD *)a1 + 3), 4LL, (__int64)&v9, 4LL, 4LL);
    *v3 = 1;
  }
  else
  {
    *v3 = 0;
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v7);
  }
}
