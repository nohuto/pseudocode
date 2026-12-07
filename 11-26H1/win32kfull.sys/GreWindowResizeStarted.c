/*
 * XREFs of GreWindowResizeStarted
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     DwmAsyncUpdateSprite
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     IsDwmActive
 *     UserDCompositionCreateSynchronizationObject
 */

__int64 __fastcall GreWindowResizeStarted(__int64 a1, Gre::Base *a2, int a3, int *a4, int *a5)
{
  unsigned int v8; // r15d
  _DWORD *v9; // rsi
  int v10; // r13d
  Gre::Base *v11; // rcx
  struct Gre::Base::SESSION_GLOBALS *v12; // rbx
  Gre::Base *v13; // rcx
  Gre::Base *v14; // rcx
  struct DWMSPRITE *v15; // rdi
  __int64 *v16; // r14
  __int64 v17; // rax
  bool v18; // bl
  PVOID v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rbx
  __int64 v25; // rdi
  void *v26; // rax
  int v27; // ebx
  int v28; // ecx
  PVOID Object; // [rsp+60h] [rbp-41h] BYREF
  __int64 v31; // [rsp+68h] [rbp-39h] BYREF
  __int64 v32; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v33[32]; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v34[32]; // [rsp+98h] [rbp-9h] BYREF
  struct DWMSPRITE *v35; // [rsp+B8h] [rbp+17h]
  int v36; // [rsp+110h] [rbp+6Fh]

  v8 = 0;
  v9 = *(_DWORD **)(W32GetSessionState(a1, a2) + 96);
  v10 = v9[27] & 2;
  v36 = v9[27] & 1;
  v12 = Gre::Base::Globals(v11);
  SEMOBJ<2>::SEMOBJ<2>(&v32, v12);
  if ( IsDwmActive(v13) )
  {
    ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v33, (__int64 *)v12, a1, 0);
    if ( IsDwmActive(v14) )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v34, a2);
      v15 = v35;
      if ( v35 )
      {
        v16 = (__int64 *)*((_QWORD *)v35 + 19);
        v18 = 0;
        if ( v16 )
        {
          v17 = v16[23];
          if ( v17 )
          {
            if ( v17 != 24 && (unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v17 - 24)) )
            {
              v18 = 1;
            }
          }
        }
        if ( v36 && v18 || a3 && v10 )
        {
          if ( *((int *)v15 + 31) >= 1 )
          {
            CheckAndProcessWindowResizeComplete(v15, 1, 0LL);
          }
          *(_QWORD *)((char *)v15 + 124) = (unsigned int)v18 + 1;
          if ( a3 && v10 )
          {
            Object = 0LL;
            if ( (unsigned int)UserDCompositionCreateSynchronizationObject(&Object) )
            {
              v19 = Object;
              v31 = 0LL;
              if ( (int)CompositionObject::OpenDwmHandle((__int64)Object, (__int64)&v31) < 0 )
              {
                ObfDereferenceObject(v19);
              }
              else
              {
                *((_QWORD *)v15 + 13) = v31;
                *((_QWORD *)v15 + 12) = v19;
                *((_DWORD *)v15 + 32) = 1;
                *((_BYTE *)v15 + 132) = 1;
                v24 = *v16;
                v25 = *(_QWORD *)v15;
                v26 = (void *)UserReferenceDwmApiPort(v21, v20, v22, v23);
                DwmAsyncUpdateSprite(v26, v25, v24, 512, 0LL, 0LL, 0, 0, 0, 0, 0LL);
              }
            }
            v27 = v9[27] & 8;
            if ( !(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() || a3 == 1 )
            {
              v28 = v9[29];
            }
            else
            {
              v28 = 200;
            }
          }
          else
          {
            v28 = v9[28];
            v27 = v9[27] & 4;
          }
          v8 = 1;
          *a4 = v27;
          *a5 = v28;
        }
      }
      DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v34);
    }
    ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v33);
  }
  if ( v32 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v32);
  }
  return v8;
}
