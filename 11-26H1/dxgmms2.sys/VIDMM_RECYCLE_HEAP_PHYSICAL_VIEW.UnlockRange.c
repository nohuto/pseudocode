/*
 * XREFs of ?UnlockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJ_K0@Z
 * Callers:
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_MDL_RANGE@@QEAAPEAXI@Z
 *     ?Lock@VIDMM_MDL_RANGE@@QEAAJPEAXW4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@PEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?LockUnlock@VIDMM_MDL_RANGE@@QEAAJPEAX_K1@Z
 *     ?RemoveFromLockedRanges@VIDMM_MDL_RANGE@@QEAAXXZ
 *     ?Unlock@VIDMM_MDL_RANGE@@QEAAXXZ
 *     ?VidMmRecycleHeapMapSection@@YAJPEAX_K1EEPEAPEAX2EPEAE@Z
 *     ?VidMmUnmapView@@YAXPEAU_EPROCESS@@PEAX@Z
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::UnlockRange(_MDL *this, _MDL *a2, _MDL *a3)
{
  PMDL *p_MappedSystemVa; // rbx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // r15
  void *v6; // r10
  CSHORT *p_Size; // rcx
  _MDL *v9; // rbp
  _MDL *v10; // r13
  __int64 v11; // rsi
  PMDL *v12; // rdi
  int v13; // eax
  CSHORT *v14; // r8
  bool v15; // zf
  char v16; // r14
  VIDMM_MDL_RANGE *v17; // r8
  VIDMM_MDL_RANGE *v18; // r8
  _MDL *Next; // rcx
  int *StartVa; // rax
  int v22; // edx
  int v23; // eax
  __int64 v24; // r14
  __int64 v25; // rcx
  __int64 v26; // r8
  PMDL v27; // rcx
  __int64 v28; // rax
  PMDL v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  PMDL v32; // rdx
  VIDMM_MDL_RANGE *v33; // rcx
  __int64 v34; // rax
  VIDMM_MDL_RANGE *v35; // r8
  PMDL *v36; // r14
  enum _LOCK_OPERATION v37; // r8d
  __int64 *v38; // r15
  __int64 v39; // rax
  enum _LOCK_OPERATION v40; // r8d
  CSHORT *v41; // rcx
  char v42; // r13
  CSHORT *v43; // rdx
  PMDL v44; // rcx
  __int64 v45; // rax
  PVOID *v46; // rdx
  VIDMM_MDL_RANGE *v47; // r8
  VIDMM_MDL_RANGE *v48; // r8
  CSHORT *v49; // rax
  __int64 *v50; // rcx
  PVOID *v51; // rax
  __int64 v52; // rax
  int v53; // eax
  struct _EPROCESS *CurrentProcess; // r9
  int v55; // ecx
  int v56; // eax
  PMDL v57; // rcx
  char v58; // r14
  __int64 v59; // rax
  PVOID *v60; // rdi
  VIDMM_MDL_RANGE *v61; // r8
  VIDMM_MDL_RANGE *v62; // r8
  __int64 v63; // r8
  __int64 v64; // rcx
  __int64 v65; // r8
  const wchar_t *v66; // r9
  PMDL v67; // rcx
  __int64 v68; // rax
  char *v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r8
  unsigned __int8 v76; // [rsp+20h] [rbp-98h]
  void **v77; // [rsp+28h] [rbp-90h]
  void **p_Next; // [rsp+30h] [rbp-88h]
  void *v79; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v80; // [rsp+58h] [rbp-60h]
  PVOID *v81; // [rsp+60h] [rbp-58h]
  unsigned __int8 v82; // [rsp+C0h] [rbp+8h] BYREF
  _MDL *v83; // [rsp+C8h] [rbp+10h]
  _MDL *v84; // [rsp+D0h] [rbp+18h]
  void *v85; // [rsp+D8h] [rbp+20h] BYREF

  v84 = a3;
  v83 = a2;
  v6 = 0LL;
  p_Size = &this->Size;
  v9 = a3;
  v10 = a2;
  LODWORD(v11) = 0;
  v12 = 0LL;
  v13 = -1;
  v14 = *(CSHORT **)p_Size;
  if ( *(CSHORT **)p_Size == p_Size )
  {
    goto LABEL_21;
  }
  while ( 1 )
  {
    v15 = v13 == 0;
    if ( v13 >= 0 )
    {
      break;
    }
    v12 = (PMDL *)(v14 - 12);
    if ( *((_QWORD *)v14 - 1) > (unsigned __int64)a2 )
    {
      v13 = *((_QWORD *)v14 - 2) >= (unsigned __int64)v9;
    }
    else
    {
      v13 = -1;
    }
    v14 = *(CSHORT **)v14;
    if ( v14 == p_Size )
    {
      v15 = v13 == 0;
      break;
    }
  }
  if ( !v15 )
  {
LABEL_21:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 9LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  else
  {
    p_MappedSystemVa = v12;
    v4 = (unsigned __int64)v12[1];
    while ( p_MappedSystemVa[2] < v9 )
    {
      v27 = p_MappedSystemVa[3];
      v28 = (__int64)&p_MappedSystemVa[5]->Size;
      p_MappedSystemVa = (PMDL *)&v27[-1].MappedSystemVa;
      if ( v27 == (PMDL)v28 )
      {
        p_MappedSystemVa = 0LL;
      }
    }
    v5 = (unsigned __int64)p_MappedSystemVa[2];
    if ( v4 >= (unsigned __int64)a2 && v5 <= (unsigned __int64)v9 )
    {
      v16 = 0;
      do
      {
        VIDMM_MDL_RANGE::Unlock(v12);
        v17 = (VIDMM_MDL_RANGE *)v12;
        if ( v12 == p_MappedSystemVa )
        {
          v16 = 1;
        }
        else
        {
          v29 = v12[3];
          v30 = (__int64)&v12[5]->Size;
          v12 = (PMDL *)&v29[-1].MappedSystemVa;
          if ( v29 == (PMDL)v30 )
          {
            v12 = 0LL;
          }
        }
        VIDMM_MDL_RANGE::RemoveFromLockedRanges(v17);
        if ( v18 )
        {
          VIDMM_MDL_RANGE::`scalar deleting destructor'(v18);
        }
      }
      while ( !v16 );
LABEL_17:
      memset(
        (char *)this->StartVa + 8 * (((unsigned __int64)v10 - *(_QWORD *)&this->Next->ByteCount) >> 12),
        0,
        8 * ((unsigned __int64)((char *)v9 - (char *)v10) >> 12));
      if ( *(_MDL **)&this->Size == (_MDL *)&this->Size )
      {
        operator delete(this->StartVa);
        this->StartVa = 0LL;
        this->MappedSystemVa = 0LL;
      }
      return (unsigned int)v11;
    }
  }
  Next = this->Next;
  v79 = v6;
  v85 = v6;
  v82 = (unsigned __int8)v6;
  StartVa = (int *)Next->StartVa;
  v80 = v5 - v4;
  v22 = *StartVa;
  if ( (*StartVa == 3 || v22 == 4) && v22 != 6 )
  {
    v23 = VidMmRecycleHeapMapSection(
            *(PVOID *)&Next[1].Size,
            v4,
            v5 - v4,
            v22 == 4,
            v76,
            &v79,
            &v85,
            (unsigned __int8)v6,
            &v82);
    v11 = v23;
    if ( v23 < 0 )
    {
      _InterlockedIncrement(&dword_14008C87C);
      v24 = v80;
      WdLogSingleEntry4(6LL, v80, (__int64)v12[1], (__int64)this->Next, v23);
      p_Next = (void **)&this->Next->Next;
      v77 = (void **)v12[1];
      WdLogGlobalForLineNumber = 6632;
      DxgkLogInternalTriageEvent(
        v25,
        262145LL,
        v26,
        (__int64)L"Unable to map %llu bytes from offset %llu in block 0x%I64p - Status:0x%I64p",
        v24,
        (__int64)v77,
        (__int64)p_Next,
        v11);
      return (unsigned int)v11;
    }
    v11 = (__int64)v79;
  }
  else
  {
    v11 = v4;
  }
  if ( v4 >= (unsigned __int64)v10 )
  {
    if ( v5 > (unsigned __int64)v9 )
    {
      v31 = VIDMM_MDL_RANGE::LockUnlock(p_MappedSystemVa, (char *)v9 + v11 - (_QWORD)v12[1], v9, p_MappedSystemVa[2]);
      v11 = v31;
      if ( v31 >= 0 )
      {
        while ( v12 != p_MappedSystemVa )
        {
          VIDMM_MDL_RANGE::Unlock(v12);
          v32 = v12[3];
          v33 = (VIDMM_MDL_RANGE *)v12;
          v34 = (__int64)&v12[5]->Size;
          v12 = (PMDL *)&v32[-1].MappedSystemVa;
          if ( v32 == (PMDL)v34 )
          {
            v12 = 0LL;
          }
          VIDMM_MDL_RANGE::RemoveFromLockedRanges(v33);
          if ( v35 )
          {
            VIDMM_MDL_RANGE::`scalar deleting destructor'(v35);
          }
        }
        goto LABEL_60;
      }
      _InterlockedIncrement(&dword_14008C844);
      WdLogSingleEntry1(6LL, v31);
      v66 = L"Failed to LockUnlock MDL range in back path. Status = 0x%I64x";
      WdLogGlobalForLineNumber = 6710;
LABEL_85:
      DxgkLogInternalTriageEvent(v64, 262145LL, v65, (__int64)v66, v11, 0LL, 0LL, 0LL);
      goto LABEL_60;
    }
LABEL_41:
    v36 = (PMDL *)operator new(0x30uLL, 0x32316956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    if ( v36 )
    {
      v36[1] = v12[1];
      *v36 = 0LL;
      v36[2] = v10;
      v36[5] = this;
      v36[3] = 0LL;
      v36[4] = 0LL;
      v38 = (__int64 *)operator new(0x30uLL, 0x32316956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      if ( v38 )
      {
        v39 = (__int64)p_MappedSystemVa[2];
        *v38 = 0LL;
        v38[2] = v39;
        v38[1] = (__int64)v9;
        v38[5] = (__int64)this;
        v38[3] = 0LL;
        v38[4] = 0LL;
        if ( (int)VIDMM_MDL_RANGE::Lock((VIDMM_MDL_RANGE *)v36, (void *)v11, v37, 0LL, 0LL) < 0 )
        {
          _InterlockedIncrement(&dword_14008C844);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 6784;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            v75,
            (__int64)L"Failed to Lock first MDL range in split front / back path.",
            6784LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          LODWORD(v11) = VIDMM_MDL_RANGE::Lock((VIDMM_MDL_RANGE *)v38, (char *)v9 + v11 - (_QWORD)v12[1], v40, 0LL, 0LL);
          if ( (int)v11 >= 0 )
          {
            v41 = (CSHORT *)v12[4];
            v42 = 0;
            v15 = v41 == &v12[5]->Size;
            v43 = v41 - 12;
            v44 = p_MappedSystemVa[3];
            if ( v15 )
            {
              v43 = 0LL;
            }
            v45 = (__int64)&p_MappedSystemVa[5]->Size;
            v79 = v43;
            v46 = &v44[-1].MappedSystemVa;
            if ( v44 == (PMDL)v45 )
            {
              v46 = 0LL;
            }
            v81 = v46;
            do
            {
              VIDMM_MDL_RANGE::Unlock(v12);
              v47 = (VIDMM_MDL_RANGE *)v12;
              if ( v12 == p_MappedSystemVa )
              {
                v42 = 1;
              }
              else
              {
                v67 = v12[3];
                v68 = (__int64)&v12[5]->Size;
                v12 = (PMDL *)&v67[-1].MappedSystemVa;
                if ( v67 == (PMDL)v68 )
                {
                  v12 = 0LL;
                }
              }
              VIDMM_MDL_RANGE::RemoveFromLockedRanges(v47);
              if ( v48 )
              {
                VIDMM_MDL_RANGE::`scalar deleting destructor'(v48);
              }
            }
            while ( !v42 );
            if ( v79 )
            {
              v49 = (CSHORT *)((char *)v79 + 24);
            }
            else
            {
              v49 = &v36[5]->Size;
            }
            *(_QWORD *)v49 = v36 + 3;
            v50 = v38 + 3;
            v38[4] = (__int64)(v36 + 3);
            v36[4] = (PMDL)v49;
            v51 = v81;
            v36[3] = (PMDL)(v38 + 3);
            if ( v51 )
            {
              v52 = (__int64)(v51 + 3);
            }
            else
            {
              v52 = v38[5] + 8;
            }
            v9 = v84;
            v10 = v83;
            *(_QWORD *)(v52 + 8) = v50;
            v38[4] = (__int64)(v36 + 3);
            *v50 = v52;
            goto LABEL_60;
          }
          _InterlockedIncrement(&dword_14008C844);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 6804;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            v63,
            (__int64)L"Failed to Lock second MDL range in split front / back path.",
            6804LL,
            0LL,
            0LL,
            0LL);
          VIDMM_MDL_RANGE::Unlock(v36);
        }
        VIDMM_MDL_RANGE::`scalar deleting destructor'((VIDMM_MDL_RANGE *)v36);
        VIDMM_MDL_RANGE::`scalar deleting destructor'((VIDMM_MDL_RANGE *)v38);
      }
      else
      {
        _InterlockedIncrement(&dword_14008C844);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 6766;
        DxgkLogInternalTriageEvent(
          v73,
          262145LL,
          v74,
          (__int64)L"Failed to allocate memory for second MDL range",
          6766LL,
          0LL,
          0LL,
          0LL);
        VIDMM_MDL_RANGE::`scalar deleting destructor'((VIDMM_MDL_RANGE *)v36);
      }
    }
    else
    {
      _InterlockedIncrement(&dword_14008C844);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 6755;
      DxgkLogInternalTriageEvent(
        v71,
        262145LL,
        v72,
        (__int64)L"Failed to allocate memory for first MDL range.",
        6755LL,
        0LL,
        0LL,
        0LL);
    }
    LODWORD(v11) = -1073741801;
    goto LABEL_60;
  }
  if ( v5 > (unsigned __int64)v9 )
  {
    goto LABEL_41;
  }
  v56 = VIDMM_MDL_RANGE::LockUnlock(v12, (void *)v11, v12[1], v10);
  v11 = v56;
  if ( v56 < 0 )
  {
    _InterlockedIncrement(&dword_14008C844);
    WdLogSingleEntry1(6LL, v56);
    v66 = L"Failed to LockUnlock MDL range in front path. Status = 0x%I64x";
    WdLogGlobalForLineNumber = 6654;
    goto LABEL_85;
  }
  if ( v12 != p_MappedSystemVa )
  {
    v57 = v12[3];
    v58 = 0;
    v59 = (__int64)&v12[5]->Size;
    v60 = &v57[-1].MappedSystemVa;
    if ( v57 == (PMDL)v59 )
    {
      v60 = 0LL;
    }
    do
    {
      VIDMM_MDL_RANGE::Unlock((PMDL *)v60);
      v61 = (VIDMM_MDL_RANGE *)v60;
      if ( v60 == (PVOID *)p_MappedSystemVa )
      {
        v58 = 1;
      }
      else
      {
        v69 = (char *)v60[3];
        v70 = (__int64)v60[5] + 8;
        v60 = (PVOID *)(v69 - 24);
        if ( v69 == (char *)v70 )
        {
          v60 = 0LL;
        }
      }
      VIDMM_MDL_RANGE::RemoveFromLockedRanges(v61);
      if ( v62 )
      {
        VIDMM_MDL_RANGE::`scalar deleting destructor'(v62);
      }
    }
    while ( !v58 );
  }
LABEL_60:
  v53 = *(_DWORD *)this->Next->StartVa;
  if ( v53 == 3 || v53 == 4 )
  {
    if ( v82 )
    {
      CurrentProcess = 0LL;
    }
    else
    {
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess();
    }
    v55 = dword_14008C564;
    if ( (unsigned __int64)qword_14008C358 > 0x53333333 )
    {
      v55 = dword_14008C554;
    }
    if ( v80 > (unsigned int)(v55 << 20) )
    {
      VidMmUnmapViewAsync(CurrentProcess, *(PVOID *)&this->Next[1].Size, v85);
    }
    else
    {
      VidMmUnmapView(CurrentProcess, v85);
    }
  }
  if ( (int)v11 >= 0 )
  {
    goto LABEL_17;
  }
  return (unsigned int)v11;
}
