/*
 * XREFs of ?VidMmInitDmaPoolGlobals@@YAJXZ
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 VidMmInitDmaPoolGlobals(void)
{
  unsigned __int64 v0; // r8
  unsigned __int64 v1; // rax
  _ERESOURCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  NTSTATUS v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8

  qword_14008CA60 = (__int64)&qword_14008CA58;
  qword_14008CA58 = (__int64)&qword_14008CA58;
  dword_14008CB30 = dword_14008C488;
  dword_14008CB2C = dword_14008C48C;
  qword_14008CB08 = (unsigned int)dword_14008C490;
  v0 = (unsigned int)dword_14008C490 / 0x64uLL;
  qword_14008CB00 = 95 * v0;
  qword_14008CAF8 = 85 * v0;
  qword_14008CAF0 = 75 * v0;
  qword_14008CAD8 = (unsigned int)dword_14008C494;
  qword_14008CAA8 = (unsigned int)dword_14008C494;
  v1 = (unsigned int)dword_14008C494 / 0x64uLL;
  qword_14008CAC8 = 85 * v1;
  qword_14008CA98 = 85 * v1;
  qword_14008CAD0 = 95 * v1;
  qword_14008CAA0 = 95 * v1;
  qword_14008CAC0 = 75 * v1;
  qword_14008CA90 = 75 * v1;
  v2 = (_ERESOURCE *)operator new(0x68uLL, 0x39326956u, POOL_FLAG_NON_PAGED);
  Resource = v2;
  if ( v2 )
  {
    v6 = ExInitializeResourceLite(v2);
    if ( v6 >= 0 )
    {
      dword_14008CB28 = dword_14008C498;
      return 0LL;
    }
    else
    {
      operator delete(Resource);
      Resource = 0LL;
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2024;
      DxgkLogInternalTriageEvent(
        v7,
        0x40000LL,
        v8,
        (__int64)L"Couldn't initialize the DMA pool AddRemove lock.\n",
        2024LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v6;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2015;
    DxgkLogInternalTriageEvent(
      v3,
      0x40000LL,
      v4,
      (__int64)L"Couldn't allocate memory for the DMA pool AddRemove lock.\n",
      2015LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
