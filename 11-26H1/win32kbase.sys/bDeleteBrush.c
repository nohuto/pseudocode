/*
 * XREFs of bDeleteBrush
 * Callers:
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ?bGarbageCollect@BRUSHSELOBJGC@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     GreCreatePatternBrushInternal
 *     GreDeleteObject
 *     hCreateSolidBrushInternal
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 *     ?bDeleteSurface@SURFREF@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@H@Z
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     bPEBCacheHandle
 *     Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline
 *     GreDeleteFastMutex
 *     HmgDecrementShareReferenceCount
 *     HmgFreeObjectAttr
 *     HmgRemoveObject
 */

__int64 __fastcall bDeleteBrush(struct HOBJ__ *a1, int a2, int a3)
{
  int v3; // edi
  __int64 v5; // rbx
  int v6; // r15d
  unsigned int *v7; // r14
  unsigned int *v8; // rdi
  __int64 v9; // rcx
  unsigned int *v10; // rdi
  int v11; // ecx
  int v13; // eax
  unsigned __int64 v14; // rdx
  int v15; // edx
  __int64 v16; // rax
  char *v17; // rcx
  int IsEnabledNoReportingNoInline; // eax
  HSURF v19; // rdx
  int v20; // r8d
  void *v21; // rcx
  int v22; // r8d
  _DWORD *v23; // [rsp+48h] [rbp-A0h]
  void **v24; // [rsp+58h] [rbp-90h] BYREF
  int v25; // [rsp+60h] [rbp-88h]
  __int16 v26; // [rsp+64h] [rbp-84h]
  unsigned int *v27; // [rsp+68h] [rbp-80h]
  int *v28; // [rsp+78h] [rbp-70h]
  _DWORD *v29; // [rsp+90h] [rbp-58h]
  unsigned int *v30; // [rsp+98h] [rbp-50h]
  _DWORD *v31; // [rsp+A0h] [rbp-48h]
  __int64 v32; // [rsp+A8h] [rbp-40h]
  unsigned int v35; // [rsp+108h] [rbp+20h]

  v3 = a3;
  v5 = 0LL;
  v35 = 1;
  v6 = 1;
  v23 = 0LL;
  v7 = *(unsigned int **)(W32GetSessionState(a1) + 88);
  v30 = v7;
  if ( !a2 )
  {
    v24 = 0LL;
    v25 = 0;
    v26 = 0;
    v27 = v7;
    HANDLELOCK::bLockHobj((HANDLELOCK *)&v24, a1, 16);
    if ( v25 )
    {
      v8 = v27;
      v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v27 + 1) + 96LL))(
              *((_QWORD *)v27 + 1),
              *(unsigned int *)v24);
      v31 = (_DWORD *)GreDecodeUserModePointer(v24[2]);
      v23 = v31;
      v29 = v31;
      v9 = *((_QWORD *)v8 + 1);
      v10 = (unsigned int *)v24;
      if ( *(_DWORD *)((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 96LL))(v9, *(unsigned int *)v24) + 8) )
      {
        **(_DWORD **)(v32 + 48) = 2;
        v11 = 1;
        v6 = 0;
        HIBYTE(v26) = 1;
      }
      else if ( v31 )
      {
        v11 = 1;
        if ( (*v31 & 1) != 0 )
        {
          v6 = 0;
        }
        else
        {
          v15 = *(_DWORD *)(v32 + 40) & 0x400;
          if ( (*(_DWORD *)(v32 + 40) & 0x10) != 0
            && (!v15 || ((unsigned int)a1 & 0x7F0000) != 0x500000)
            && (unsigned int)bPEBCacheHandle(v15 != 0, v31, v10, (HANDLELOCK *)&v24, 0LL) )
          {
            v6 = 0;
          }
          v11 = v6;
        }
      }
      else
      {
        v11 = 1;
      }
      if ( v11 )
      {
        HANDLELOCK::vUnlock((HANDLELOCK *)&v24);
      }
      v3 = a3;
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v24);
  }
  if ( v6 )
  {
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        goto LABEL_16;
      }
      v16 = HmgRemoveObjectImpl(v7, (unsigned int)a1, 0, 1, 1, 16, 0LL);
    }
    else
    {
      v16 = (__int64)HmgRemoveObject((struct Gre::Base::SESSION_GLOBALS *)v7, (unsigned int)a1, 0, 0, 0, 16, 0LL);
    }
    v5 = v16;
LABEL_16:
    if ( v5 )
    {
      v13 = *(_DWORD *)(v5 + 40);
      if ( (v13 & 0x400) != 0 )
      {
        v17 = *(char **)(v5 + 152);
        if ( v17 )
        {
          if ( (v13 & 0x4000) == 0 )
          {
            GreDeleteFastMutex(v17);
          }
        }
      }
      if ( *(_QWORD *)(v5 + 24) )
      {
        IsEnabledNoReportingNoInline = Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline();
        v19 = *(HSURF *)(v5 + 24);
        if ( IsEnabledNoReportingNoInline )
        {
          SURFREF::SURFREF((SURFREF *)&v24, v19, (struct Gre::Base::SESSION_GLOBALS *)v7);
          *(_QWORD *)(v5 + 24) = 0LL;
          if ( v28 )
          {
            HmgDecrementShareReferenceCount((__int64)v7, v28);
            SURFREF::bDeleteSurface((SURFREF *)&v24, (struct Gre::Base::SESSION_GLOBALS *)v7, 0);
          }
          SURFREF::~SURFREF((int **)&v24);
        }
        else
        {
          bDeleteSurface((struct Gre::Base::SESSION_GLOBALS *)v7, v19);
        }
      }
      if ( *(_DWORD *)(v5 + 100) != -1 )
      {
        v20 = *(_DWORD *)(v5 + 40);
        if ( v20 >= 0 )
        {
          v21 = *(void **)(v5 + 120);
          v22 = v20 & 0x40000000;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21, 0xFFFFFFFF) == 1 )
          {
            RBRUSH::vFreeOrCacheRBrush(v21, v22 != 0);
          }
          *(_QWORD *)(v5 + 120) = 0LL;
        }
      }
      if ( (*(_DWORD *)(v5 + 40) & 0x80u) != 0 )
      {
        BRUSH::vDeleteIcmDIBs((BRUSH *)v5);
      }
      v14 = *(_QWORD *)(v5 + 136);
      if ( v14 )
      {
        ReleaseReferenceCountedObjectHandle(0, v14);
      }
      FreeBrushMemory((_DWORD *)v5);
      if ( !a2 && v23 )
      {
        HmgFreeObjectAttr((__int64)v23);
      }
    }
    else
    {
      BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)&v24, (HBRUSH)a1);
      if ( !v24 || ((_DWORD)v24[5] & 0x200) == 0 )
      {
        v35 = 0;
      }
      BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)&v24);
    }
  }
  return v35;
}
