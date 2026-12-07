/*
 * XREFs of ?ValidateDestroyAllocation@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEBIIPEAPEAVDXGALLOCATION@@PEAPEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ValidateDestroyAllocation(
        struct DXGPROCESS *a1,
        struct DXGDEVICE *a2,
        unsigned int a3,
        _EX_RUNDOWN_REF *a4,
        unsigned int a5,
        struct DXGALLOCATION **a6,
        struct DXGRESOURCE **a7)
{
  struct DXGALLOCATION **v8; // rbx
  struct DXGALLOCATION *v9; // rdi
  _EX_RUNDOWN_REF *v10; // rsi
  __int64 v11; // r14
  _QWORD *v12; // rbx
  unsigned int v13; // eax
  unsigned int v14; // esi
  unsigned int v15; // edx
  _EX_RUNDOWN_REF *v16; // rdx
  __int64 v17; // rdi
  unsigned int v19; // edx
  struct DXGDEVICE *v20; // r9
  unsigned int v21; // ecx
  _EX_RUNDOWN_REF *v22; // rsi
  ULONG_PTR v23; // r9
  struct DXGALLOCATION *v24; // r11
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // r14
  unsigned int v30; // eax
  unsigned int v31; // esi
  unsigned int v32; // edx
  _EX_RUNDOWN_REF *v33; // rdx
  __int64 v34; // rdi
  _EX_RUNDOWN_REF *v35; // r8
  struct DXGDEVICE *Count; // r9
  _EX_RUNDOWN_REF *v37; // rax
  ULONG_PTR v38; // rcx
  unsigned int v39; // ecx
  unsigned int v40; // r12d
  __int64 v41; // rsi
  struct DXGALLOCATION *v42; // r13
  ULONG_PTR v43; // r14
  unsigned __int64 v44; // rdi
  __int64 v45; // rax
  unsigned int v46; // edx
  __int64 v47; // rdi
  unsigned int i; // esi
  _EX_RUNDOWN_REF *v49; // rdi
  char v50; // [rsp+50h] [rbp-71h]
  char v51; // [rsp+51h] [rbp-70h]
  _EX_RUNDOWN_REF *v52; // [rsp+58h] [rbp-69h] BYREF
  struct DXGALLOCATION *v53; // [rsp+60h] [rbp-61h] BYREF
  struct DXGRESOURCE *v54; // [rsp+68h] [rbp-59h] BYREF
  _EX_RUNDOWN_REF *v55; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v56; // [rsp+78h] [rbp-49h]
  _EX_RUNDOWN_REF *v57; // [rsp+80h] [rbp-41h] BYREF
  _EX_RUNDOWN_REF *v58; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v59[24]; // [rsp+90h] [rbp-31h] BYREF
  _BYTE v60[12]; // [rsp+A8h] [rbp-19h] BYREF

  v8 = a6;
  v9 = a1;
  v53 = a1;
  v55 = (_EX_RUNDOWN_REF *)a6;
  v57 = (_EX_RUNDOWN_REF *)a7;
  v10 = a4;
  v58 = a4;
  v11 = a3;
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v54, 0LL);
  v51 = 0;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v59, (struct _KTHREAD **)v9);
  if ( !(_DWORD)v11 )
  {
    if ( a5 )
    {
      v28 = 0LL;
      v12 = (_QWORD *)((char *)v9 + 280);
      v50 = 0;
      v57 = 0LL;
      v56 = 0;
      while ( 1 )
      {
        v29 = *((unsigned int *)&v10->Count + v28);
        *(_QWORD *)v60 = v28;
        v30 = ((unsigned int)v29 >> 6) & 0xFFFFFF;
        v31 = v30;
        if ( v30 < *((_DWORD *)v9 + 74)
          && (v12 = (_QWORD *)((char *)v9 + 280),
              v32 = *(_DWORD *)(*((_QWORD *)v9 + 35) + 16LL * v30 + 8),
              (unsigned int)v29 >> 30 == ((v32 >> 5) & 3))
          && (v32 & 0x2000) == 0
          && (v32 & 0x1F) != 0 )
        {
          v34 = 16LL * v30;
          if ( (*(_BYTE *)(*v12 + v34 + 8) & 0x1F) == 5 )
          {
            v33 = *(_EX_RUNDOWN_REF **)(*v12 + 16LL * v30);
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
            v33 = 0LL;
          }
        }
        else
        {
          v33 = 0LL;
          v34 = 16LL * v30;
        }
        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v52, v33);
        v35 = v52;
        if ( !v52 )
        {
          WdLogSingleEntry3(3LL, (__int64)a2, v29, -1073741811LL);
          WdLogGlobalForLineNumber = 9764;
          goto LABEL_70;
        }
        if ( v31 < *((_DWORD *)v53 + 74) && (*(_DWORD *)(*v12 + v34 + 8) & 0x4000) != 0 )
        {
          break;
        }
        Count = (struct DXGDEVICE *)v52[1].Count;
        if ( Count != a2 )
        {
          WdLogSingleEntry4(3LL, (__int64)a2, (__int64)v52, (__int64)Count, -1073741811LL);
          WdLogGlobalForLineNumber = 9793;
          goto LABEL_70;
        }
        if ( v50 )
        {
          v37 = v57;
        }
        else
        {
          v37 = (_EX_RUNDOWN_REF *)v52[5].Count;
          v57 = v37;
          v50 = 1;
        }
        v38 = v52[5].Count;
        if ( (_EX_RUNDOWN_REF *)v38 != v37 )
        {
          WdLogSingleEntry2(3LL, (__int64)a2, -1073741811LL);
          WdLogGlobalForLineNumber = 9812;
          goto LABEL_70;
        }
        if ( v38 )
        {
          if ( (*(_DWORD *)(v38 + 4) & 1) != 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a2, -1073741811LL);
            WdLogGlobalForLineNumber = 9826;
            goto LABEL_70;
          }
          if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v38 + 72)) )
          {
            v51 = 1;
            goto LABEL_70;
          }
          LODWORD(v52[9].Count) |= 0x100000u;
          v35 = v52;
        }
        if ( v31 < *((_DWORD *)v53 + 74) )
        {
          v39 = *(_DWORD *)(*v12 + v34 + 8);
          if ( (unsigned int)v29 >> 30 == ((v39 >> 5) & 3) && (v39 & 0x2000) == 0 && (v39 & 0x1F) != 0 )
          {
            *(_DWORD *)(*v12 + v34 + 8) = v39 | 0x2000;
            v35 = v52;
          }
          v9 = v53;
        }
        else
        {
          v9 = v53;
          v12 = (_QWORD *)((char *)v53 + 280);
        }
        v55[*(_QWORD *)v60].Count = (ULONG_PTR)v35;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v52);
        v28 = v56 + 1;
        v56 = v28;
        if ( (unsigned int)v28 >= a5 )
        {
          v8 = (struct DXGALLOCATION **)v55;
          goto LABEL_86;
        }
        v10 = v58;
      }
      WdLogSingleEntry3(3LL, (__int64)a2, v29, -1073741267LL);
      WdLogGlobalForLineNumber = 9774;
      *(_DWORD *)v60 = 58022139;
      *(_QWORD *)&v60[4] = 5LL;
      RtlLogUnexpectedCodepath((__int64)v60);
LABEL_70:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v52);
      goto LABEL_71;
    }
LABEL_86:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v59);
    for ( i = 0; i < a5; ++i )
    {
      v53 = 0LL;
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v58, (_EX_RUNDOWN_REF *)v8[i]);
      DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v53, &v58);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v58);
      v49 = (_EX_RUNDOWN_REF *)v53;
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v57, 0LL);
      DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v53, &v57);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v57);
      ExReleaseRundownProtection(v49 + 11);
      ExWaitForRundownProtectionRelease(v49 + 11);
      ExInitializeRundownProtection(v49 + 11);
      DxgkReferenceDxgAllocation(v49);
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v52, v49);
      DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v53, &v52);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v52);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v53);
      v8 = (struct DXGALLOCATION **)v55;
    }
    goto LABEL_88;
  }
  v12 = (_QWORD *)((char *)v9 + 280);
  v13 = ((unsigned int)v11 >> 6) & 0xFFFFFF;
  v14 = v13;
  if ( v13 < *((_DWORD *)v9 + 74)
    && (v15 = *(_DWORD *)(*v12 + 16LL * v13 + 8), (unsigned int)v11 >> 30 == ((v15 >> 5) & 3))
    && (v15 & 0x2000) == 0
    && (v15 & 0x1F) != 0 )
  {
    v17 = 16LL * v13;
    if ( (*(_BYTE *)(v17 + *v12 + 8) & 0x1F) == 4 )
    {
      v16 = *(_EX_RUNDOWN_REF **)(v17 + *v12);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      v16 = 0LL;
    }
  }
  else
  {
    v16 = 0LL;
    v17 = 16LL * v13;
  }
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v52, v16);
  DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v54, &v52);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v52);
  if ( !v54 )
  {
    WdLogSingleEntry3(3LL, (__int64)a2, v11, -1073741811LL);
    WdLogGlobalForLineNumber = 9656;
LABEL_12:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v59);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v54);
    return 3221225485LL;
  }
  v56 = 0;
  v19 = *((_DWORD *)v53 + 74);
  if ( v14 < v19 && (*(_DWORD *)(v17 + *v12 + 8) & 0x4000) != 0 )
  {
    WdLogSingleEntry3(3LL, (__int64)a2, v11, -1073741267LL);
    WdLogGlobalForLineNumber = 9666;
    *(_DWORD *)v60 = 58022139;
    *(_QWORD *)&v60[4] = 4LL;
    RtlLogUnexpectedCodepath((__int64)v60);
    goto LABEL_71;
  }
  v20 = (struct DXGDEVICE *)*((_QWORD *)v54 + 1);
  if ( v20 == a2 )
  {
    if ( v14 < v19 )
    {
      v21 = *(_DWORD *)(v17 + *v12 + 8);
      if ( (unsigned int)v11 >> 30 == ((v21 >> 5) & 3) && (v21 & 0x2000) == 0 && (v21 & 0x1F) != 0 )
      {
        *(_DWORD *)(v17 + *v12 + 8) = v21 | 0x2000;
      }
    }
    v22 = (_EX_RUNDOWN_REF *)v54;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v59);
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v55, 0LL);
    DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v54, &v55);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v55);
    ExReleaseRundownProtection(v22 + 9);
    ExWaitForRundownProtectionRelease(v22 + 9);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)&v22[10]);
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v59);
    v23 = v22[3].Count;
    if ( v23 )
    {
      v24 = v53;
      do
      {
        v25 = *(_DWORD *)(v23 + 16);
        if ( v25 )
        {
          v26 = (v25 >> 6) & 0xFFFFFF;
          if ( v26 < *((_DWORD *)v24 + 74) )
          {
            v27 = *(_DWORD *)(*v12 + 16LL * v26 + 8);
            if ( v25 >> 30 == ((v27 >> 5) & 3) && (v27 & 0x2000) == 0 && (v27 & 0x1F) != 0 )
            {
              *(_DWORD *)(*v12 + 16LL * v26 + 8) = v27 | 0x2000;
            }
          }
        }
        v23 = *(_QWORD *)(v23 + 64);
      }
      while ( v23 );
    }
    ExInitializeRundownProtection(v22 + 9);
    ExAcquireRundownProtection(v22 + 9);
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v55, v22);
    DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v54, &v55);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v55);
    DXGAUTOPUSHLOCK::ReleaseExclusive((DXGAUTOPUSHLOCK *)v59);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)&v22[10]);
    v57->Count = (ULONG_PTR)v54;
LABEL_88:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v59);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v54);
    return 0LL;
  }
  WdLogSingleEntry4(3LL, (__int64)a2, (__int64)v54, (__int64)v20, -1073741811LL);
  WdLogGlobalForLineNumber = 9685;
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v52, 0LL);
  DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v54, &v52);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v52);
LABEL_71:
  if ( v54 )
  {
    goto LABEL_12;
  }
  v40 = v56;
  v41 = 0LL;
  if ( v56 )
  {
    v42 = v53;
    do
    {
      v43 = v55[v41].Count;
      v44 = *((unsigned int *)&v58->Count + v41);
      v45 = (*((_DWORD *)&v58->Count + v41) >> 6) & 0xFFFFFF;
      if ( (unsigned int)v45 < *((_DWORD *)v42 + 74) )
      {
        v46 = *(_DWORD *)(*v12 + 16 * v45 + 8);
        if ( (unsigned int)v44 >> 30 == ((v46 >> 5) & 3) && (v46 & 0x1F) != 0 )
        {
          v47 = 16 * ((v44 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(*v12 + v47 + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 224;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              224LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(v47 + *v12 + 8) &= ~0x2000u;
        }
      }
      if ( (*(_DWORD *)(v43 + 72) & 0x100000) != 0 )
      {
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v43 + 40) + 72LL));
        *(_DWORD *)(v43 + 72) &= ~0x100000u;
      }
      v41 = (unsigned int)(v41 + 1);
    }
    while ( (unsigned int)v41 < v40 );
  }
  if ( !v51 )
  {
    goto LABEL_12;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v59);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v54);
  return 255LL;
}
