/*
 * XREFs of ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BJ@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?LookUpFNTCacheTable@@YAHKPEAGPEAK1PEAPEAUHDEV__@@1HPEAH3PEAPEAUFONTFILEVIEW@@KPEAUtagDESIGNVECTOR@@K@Z
 *     UmfdLoadFontFileView
 */

void __fastcall vLoadFontFileView(
        unsigned __int16 *a1,
        __int64 a2,
        struct FONTFILEVIEW **a3,
        unsigned int a4,
        void **a5,
        unsigned int *a6,
        struct tagDESIGNVECTOR *a7,
        unsigned int a8,
        unsigned __int64 *a9,
        HDEV *a10,
        struct FNTCHECKSUM *a11,
        int a12,
        int *a13)
{
  unsigned int v15; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 SessionState; // rax
  int v20; // eax
  __int64 v21; // rdx
  bool v22; // zf
  __int64 v23; // rbx
  struct _GRETHREAD *v24; // rax
  int v25; // [rsp+38h] [rbp-70h]
  __int64 v26; // [rsp+70h] [rbp-38h] BYREF
  HDEV v27[2]; // [rsp+78h] [rbp-30h] BYREF
  int v28[2]; // [rsp+88h] [rbp-20h] BYREF

  v15 = a2;
  UmfdHostLifeTimeManager::EnsureUmfdHost((__int64)a1, a2);
  SessionState = W32GetSessionState(v18, v17);
  SEMOBJ<25>::SEMOBJ<25>(&v26, *(_QWORD *)(SessionState + 96) + 4864LL);
  *(_QWORD *)v28 = 0LL;
  *((_DWORD *)a11 + 1) = 0;
  *(_DWORD *)a11 = 0;
  *a9 = 0LL;
  *(_OWORD *)v27 = 0LL;
  v20 = LookUpFNTCacheTable(
          v15,
          a1,
          (unsigned int *)a11,
          (unsigned int *)a11 + 1,
          v27,
          (unsigned int *)&v27[1],
          a12,
          v28,
          (int *)&v27[1] + 1,
          a3,
          a4,
          a7,
          a8);
  v22 = *a9 == 0;
  v28[1] = v20;
  if ( v22 )
  {
    UmfdLoadFontFileView(
      (__int64)a1,
      v21,
      a3,
      a4,
      (char)a5,
      (char)a6,
      (char)a7,
      v25,
      (__int64 *)a9,
      a10,
      (ULONG *)a11,
      a13,
      (__int64)v27);
  }
  v23 = v26;
  if ( v26 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"FntCache", v26);
    v24 = GreGetCurrentThreadCrossSessionCheck();
    if ( v24 )
    {
      v22 = (*(_QWORD *)v24 & 0xFFFFFFFFFDFFFFFFuLL) == 0;
      *(_QWORD *)v24 &= ~0x2000000uLL;
      if ( v22 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v23);
  }
}
