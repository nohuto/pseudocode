/*
 * XREFs of MagGetLensContextInformation
 * Callers:
 *     NtUserMagGetContextInformation
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?MagpFindLensContext@@YAPEAU_MAG_LENS_CONTEXT@@PEAU_MAG_THREAD_CONTEXT@@PEAUtagWND@@@Z
 *     _GetMagnificationInputTransform
 *     _GetMagnificationMonitorInputTransform
 *     DwmSyncMagnUpdateWindowSharedTextures
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagpFindThreadContext
 */

__int64 __fastcall MagGetLensContextInformation(
        _QWORD *a1,
        __int64 a2,
        struct tagWND *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  unsigned int updated; // ebx
  struct _MAG_THREAD_CONTEXT *ThreadContext; // rax
  int v9; // r9d
  struct _MAG_THREAD_CONTEXT *v10; // rbp
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  int v15; // r9d
  struct _MAG_LENS_CONTEXT *v16; // rax
  struct _MAG_LENS_CONTEXT *v17; // r8
  _DWORD *v18; // r10
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // r11
  __int64 v24; // rdx
  int v25; // eax
  struct _MAG_LENS_CONTEXT *v26; // rdx
  int v27; // eax
  int MagnificationInputTransform; // eax
  struct _MAG_LENS_CONTEXT *v29; // rdx
  __int128 v30; // xmm1
  struct _MAG_LENS_CONTEXT *v31; // rax
  unsigned int *LensContext; // rax
  unsigned int *v33; // r9
  int v34; // ecx
  __int64 v35; // r8
  unsigned int v36; // edx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // r9d
  int v41; // r9d
  int v42; // r9d
  int v43; // r9d
  __int64 v44; // rdx
  __int64 v45; // r8
  unsigned int v46; // r9d
  __int64 v47; // rax
  _QWORD *i; // rcx
  struct _MAG_LENS_CONTEXT *v49; // rax
  struct _MAG_LENS_CONTEXT *v50; // rax
  struct _MAG_LENS_CONTEXT *v51; // rax
  __int64 v52; // r8
  struct _MAG_LENS_CONTEXT *v53; // r14
  unsigned int v54; // eax
  _DWORD *v55; // r15
  int v56; // ebx
  __int64 v57; // r12
  __int64 v58; // rdx
  __int64 v59; // rcx
  void *v60; // r13
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  HANDLE *Handle; // rdi
  void *v65; // rsi
  void *v66; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-38h] BYREF

  updated = -1073741811;
  ThreadContext = (struct _MAG_THREAD_CONTEXT *)MagpFindThreadContext(a1, a2);
  v10 = ThreadContext;
  if ( !ThreadContext )
  {
    return 3221225635LL;
  }
  if ( v9 <= 7 )
  {
    if ( v9 == 7 )
    {
      if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return updated;
      }
      LensContext = (unsigned int *)MagpFindLensContext(ThreadContext, a3);
      v33 = LensContext;
      if ( !LensContext )
      {
        return updated;
      }
      v18 = a6;
      v34 = *a6;
      if ( *a6 >= 0x10u )
      {
        v35 = LensContext[60];
        *(_DWORD *)a5 = v35;
        *(_DWORD *)(a5 + 4) = LensContext[61];
        *(_DWORD *)(a5 + 8) = LensContext[62];
        *(_DWORD *)(a5 + 12) = LensContext[63];
        if ( (unsigned int)(v34 - 16) >= (unsigned __int64)(24 * v35) )
        {
          v36 = 0;
          if ( (_DWORD)v35 )
          {
            do
            {
              v37 = v36++;
              v38 = 3 * v37;
              v39 = *((_QWORD *)v33 + 32);
              *(_OWORD *)(a5 + 8 * v38 + 16) = *(_OWORD *)(v39 + 8 * v38);
              *(_QWORD *)(a5 + 8 * v38 + 32) = *(_QWORD *)(v39 + 8 * v38 + 16);
              LODWORD(v35) = *(_DWORD *)a5;
            }
            while ( v36 < *(_DWORD *)a5 );
          }
          v25 = 24 * v35 + 16;
          goto LABEL_18;
        }
      }
      return (unsigned int)-1073741820;
    }
    v12 = v9 - 2;
    if ( !v12 )
    {
      if ( !a3 )
      {
        return updated;
      }
      if ( a3 != (struct tagWND *)-1LL
        || (v31 = *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)(*((_QWORD *)ThreadContext + 2) + 488LL) + 232LL)) == 0LL )
      {
        v31 = MagpFindLensContext(v10, a3);
        if ( !v31 )
        {
          return updated;
        }
      }
      *(_OWORD *)a5 = *(_OWORD *)((char *)v31 + 72);
      return 0;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      if ( !a3 )
      {
        return updated;
      }
      if ( a3 != (struct tagWND *)-1LL
        || (v29 = *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)(*((_QWORD *)ThreadContext + 2) + 488LL) + 232LL)) == 0LL )
      {
        v29 = MagpFindLensContext(ThreadContext, a3);
        if ( !v29 )
        {
          return updated;
        }
      }
      if ( (*((_DWORD *)v29 + 4) & 2) != 0 )
      {
        *(_OWORD *)a5 = *(_OWORD *)((char *)v29 + 88);
        v30 = *(_OWORD *)((char *)v29 + 104);
      }
      else
      {
        *(_OWORD *)a5 = xmmword_1403635A0;
        v30 = xmmword_1403635B0;
      }
      *(_OWORD *)(a5 + 16) = v30;
      return 0;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        if ( !a3 )
        {
          return updated;
        }
        if ( a3 != (struct tagWND *)-1LL
          || (v26 = *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)(*((_QWORD *)ThreadContext + 2) + 488LL) + 240LL)) == 0LL )
        {
          v26 = MagpFindLensContext(ThreadContext, a3);
          if ( !v26 )
          {
            return updated;
          }
        }
        if ( (*((_DWORD *)v26 + 4) & 4) != 0 )
        {
          *(_OWORD *)a5 = *(_OWORD *)((char *)v26 + 120);
          *(_OWORD *)(a5 + 16) = *(_OWORD *)((char *)v26 + 136);
          *(_OWORD *)(a5 + 32) = *(_OWORD *)((char *)v26 + 152);
          *(_OWORD *)(a5 + 48) = *(_OWORD *)((char *)v26 + 168);
          *(_OWORD *)(a5 + 64) = *(_OWORD *)((char *)v26 + 184);
          *(_OWORD *)(a5 + 80) = *(_OWORD *)((char *)v26 + 200);
          v27 = *((_DWORD *)v26 + 54);
        }
        else
        {
          *(_OWORD *)a5 = xmmword_14036C6C0;
          *(_OWORD *)(a5 + 16) = xmmword_14036C6D0;
          *(_OWORD *)(a5 + 32) = xmmword_14036C6E0;
          *(_OWORD *)(a5 + 48) = xmmword_14036C6F0;
          *(_OWORD *)(a5 + 64) = xmmword_14036C700;
          *(_OWORD *)(a5 + 80) = xmmword_14036C710;
          v27 = 1065353216;
        }
        *(_DWORD *)(a5 + 96) = v27;
        return 0;
      }
      if ( v15 != 1 )
      {
        return updated;
      }
      if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return updated;
      }
      v16 = MagpFindLensContext(ThreadContext, a3);
      v17 = v16;
      if ( !v16 )
      {
        return updated;
      }
      v18 = a6;
      v19 = *a6;
      if ( *a6 >= 8u )
      {
        v20 = *((_DWORD *)v16 + 56);
        *(_DWORD *)a5 = v20;
        v21 = *((_DWORD *)v16 + 57);
        *(_DWORD *)(a5 + 4) = v21;
        v22 = (unsigned int)(v21 + v20);
        v23 = (unsigned int)v22;
        if ( (unsigned int)(v19 - 8) >= (unsigned __int64)(8 * v22) )
        {
          if ( (_DWORD)v22 )
          {
            v24 = 0LL;
            do
            {
              *(_QWORD *)(a5 + v24 + 8) = *(_QWORD *)(v24 + *((_QWORD *)v17 + 29));
              v24 += 8LL;
              --v23;
            }
            while ( v23 );
          }
          v25 = 8 * v22 + 8;
LABEL_18:
          *v18 = v25;
          return 0;
        }
      }
      return (unsigned int)-1073741820;
    }
    MagnificationInputTransform = GetMagnificationInputTransform(a5);
    return MagnificationInputTransform == 0 ? 0xC0000001 : 0;
  }
  v40 = v9 - 8;
  if ( v40 )
  {
    v41 = v40 - 1;
    if ( !v41 )
    {
      if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return updated;
      }
      v50 = MagpFindLensContext(ThreadContext, a3);
      if ( !v50 )
      {
        return updated;
      }
      *(_DWORD *)a5 = 0;
      if ( (*((_DWORD *)v50 + 4) & 0x40) != 0 )
      {
        *(_DWORD *)a5 = 1;
      }
      return 0;
    }
    v42 = v41 - 1;
    if ( !v42 )
    {
      if ( !a3 )
      {
        return updated;
      }
      v49 = MagpFindLensContext(ThreadContext, a3);
      if ( !v49 )
      {
        return updated;
      }
      *(_DWORD *)a5 = *((_DWORD *)v49 + 66);
      return 0;
    }
    v43 = v42 - 1;
    if ( !v43 )
    {
      if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        return updated;
      }
      v44 = *(_QWORD *)(*((_QWORD *)v10 + 2) + 488LL);
      if ( !v44 )
      {
        return updated;
      }
      v45 = *(_QWORD *)a5;
      if ( !*(_QWORD *)a5 )
      {
        return updated;
      }
      *(_QWORD *)(a5 + 24) = 0LL;
      *(_QWORD *)(a5 + 8) = 0x3FF0000000000000LL;
      *(_QWORD *)(a5 + 16) = 0x3FF0000000000000LL;
      *(_QWORD *)(a5 + 32) = 0LL;
      v46 = *(_DWORD *)(v44 + 256);
      v47 = 0LL;
      if ( v46 )
      {
        for ( i = (_QWORD *)(v44 + 264); *i != v45; i += 3 )
        {
          v47 = (unsigned int)(v47 + 1);
          if ( (unsigned int)v47 >= v46 )
          {
            return 0;
          }
        }
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(v44 + 24 * v47 + 272);
        *(_QWORD *)(a5 + 16) = *(_QWORD *)(v44 + 24 * v47 + 272);
        *(double *)(a5 + 24) = (double)*(int *)(v44 + 24 * v47 + 280);
        *(double *)(a5 + 32) = (double)*(int *)(v44 + 24 * v47 + 284);
      }
      return 0;
    }
    if ( v43 != 3 || !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
    {
      return updated;
    }
    MagnificationInputTransform = GetMagnificationMonitorInputTransform(*(_QWORD *)a5, a5);
    return MagnificationInputTransform == 0 ? 0xC0000001 : 0;
  }
  if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return updated;
  }
  v51 = MagpFindLensContext(ThreadContext, a3);
  v53 = v51;
  if ( !v51 )
  {
    return updated;
  }
  v54 = *((_DWORD *)v51 + 4);
  v55 = (_DWORD *)((char *)v53 + 240);
  v56 = (v54 >> 6) & 1;
  if ( (v54 & 0x20) != 0 || !*v55 )
  {
    *(_DWORD *)a5 = 0;
    *(_DWORD *)(a5 + 8) = 0;
    *(_QWORD *)(a5 + 40) = 0LL;
    *(_DWORD *)(a5 + 4) = *v55;
    *(_DWORD *)(a5 + 12) = *((_DWORD *)v53 + 61);
    *(_DWORD *)(a5 + 16) = *((_DWORD *)v53 + 62);
    *(_DWORD *)(a5 + 20) = *((_DWORD *)v53 + 63);
    return 0;
  }
  if ( !(unsigned __int8)Win32ProcessCapability::CheckAccess(*(_QWORD *)(v52 + 456), 2LL) )
  {
    return 0;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a3);
  v57 = ReferenceDwmProcess();
  v60 = (void *)ReferenceDwmApiPort(v59, v58);
  UserSessionSwitchLeaveCrit(v62, v61);
  if ( v60 && v57 )
  {
    updated = DwmSyncMagnUpdateWindowSharedTextures(
                v60,
                v57,
                *(_QWORD *)a3,
                ***(_QWORD ***)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 488LL) + 8LL),
                (__int128 *)v53 + 2,
                *(_QWORD *)(a5 + 24),
                v56,
                a5);
  }
  else
  {
    DereferenceDwmApiPort((__int64)v60);
    updated = -1073741823;
  }
  EnterCrit(1LL, 0LL);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v63);
  DereferenceDwmProcess(v57);
  if ( (updated & 0x80000000) == 0 )
  {
    if ( *(int *)a5 < 0 )
    {
      return *a6 < 0x30u ? 0xC0000004 : 0;
    }
    if ( *(_DWORD *)(a5 + 4) != *v55
      || *(_DWORD *)(a5 + 12) != *((_DWORD *)v53 + 61)
      || *(_DWORD *)(a5 + 16) != *((_DWORD *)v53 + 62)
      || *(_DWORD *)(a5 + 20) != *((_DWORD *)v53 + 63) )
    {
      v66 = *(void **)(a5 + 40);
      if ( v66 )
      {
        ObfDereferenceObject(v66);
        *(_QWORD *)(a5 + 40) = 0LL;
      }
      return (unsigned int)-1073741811;
    }
    if ( !*(_DWORD *)(a5 + 8) )
    {
      return *a6 < 0x30u ? 0xC0000004 : 0;
    }
    Handle = (HANDLE *)(a5 + 40);
    v65 = *(void **)(a5 + 40);
    if ( !v65 )
    {
      return *a6 < 0x30u ? 0xC0000004 : 0;
    }
    *Handle = 0LL;
    updated = ObOpenObjectByPointer(v65, 0x80u, 0LL, 4u, MmSectionObjectType, 1, Handle);
    ObfDereferenceObject(v65);
    if ( (updated & 0x80000000) == 0 )
    {
      return *a6 < 0x30u ? 0xC0000004 : 0;
    }
  }
  return updated;
}
