/*
 * XREFs of ?UmfdEscParseFontResources@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??0AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ?LookUp@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIPEAPEAUFONTFILEVIEW@@@Z
 *     cParseFontResources
 */

void __fastcall UmfdEscParseFontResources(struct tagUMFD_ESCAPE_ARGUMENT *a1, __int64 a2)
{
  char *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rcx
  int v7; // r14d
  volatile void *v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v11[64]; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+98h] [rbp+10h] BYREF
  PVOID pv; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+20h] BYREF

  v3 = (char *)a1 + 8;
  v10[1] = (char *)a1 + 8;
  v9 = 0LL;
  v10[0] = 0LL;
  pv = 0LL;
  AutoSharedUmfdLookupLock::AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v11, a2);
  v14 = 0LL;
  v6 = *(volatile signed __int32 **)(*(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 24152LL);
  if ( v6
    && (v12 = *(_DWORD *)v3, NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LookUp(v6, &v12, &v14))
    && *(_QWORD *)(v14 + 16) )
  {
    v7 = cParseFontResources(v14, &v9, v10, (PVOID *)((unsigned __int64)&pv & -(__int64)(*((_QWORD *)v3 + 1) != 0LL)));
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v11);
    if ( v7 )
    {
      v8 = (volatile void *)*((_QWORD *)v3 + 1);
      if ( v8 )
      {
        if ( (unsigned int)(8 * v7) <= *((_DWORD *)v3 + 4) )
        {
          ProbeForWrite(v8, *((unsigned int *)v3 + 4), 8u);
          GreProbeAndWriteToUntrustedVa(
            *((_QWORD *)a1 + 2),
            (unsigned int)(8 * v7),
            (__int64)pv,
            (unsigned int)(8 * v7),
            8LL);
        }
        else
        {
          v7 = 0;
        }
        EngFreeMem(pv);
      }
    }
    if ( v7 )
    {
      GreProbeAndWriteToUntrustedVa(*((_QWORD *)a1 + 4), 8LL, (__int64)&v9, 8LL, 8LL);
      GreProbeAndWriteToUntrustedVa(*((_QWORD *)a1 + 5), 8LL, (__int64)v10, 8LL, 8LL);
    }
    *(_DWORD *)v3 = v7;
  }
  else
  {
    *(_DWORD *)v3 = 0;
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)v11);
  }
}
