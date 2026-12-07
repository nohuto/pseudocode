/*
 * XREFs of ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 * Callers:
 *     ?CreateSurfacePal@@YAHVXEPALOBJ@@KKK@Z
 *     ?StubDispEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     bInitPALOBJ
 *     EngCreatePalette
 *     GreCreatePalette
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     GreDeleteFastMutex
 *     memset
 *     XEPALOBJ_FreePaletteMemory
 */

__int64 __fastcall PALMEMOBJ::bCreatePalette(
        struct OBJECT **this,
        int a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        int a9)
{
  SIZE_T v11; // r12
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  unsigned int v14; // edi
  unsigned int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct OBJECT *v19; // rax
  struct OBJECT **v20; // r13
  __int64 v21; // r13
  int v22; // eax
  unsigned __int64 v23; // r12
  _DWORD *v24; // r8
  int j; // edx
  int v26; // ecx
  int v27; // eax
  unsigned int v28; // ecx
  int v29; // eax
  int v30; // r9d
  unsigned int v31; // eax
  _DWORD *v32; // r10
  int k; // edx
  int v34; // ecx
  int v35; // eax
  unsigned int v36; // ecx
  int v37; // eax
  int v38; // r8d
  _DWORD *v39; // r9
  int m; // edx
  int v41; // ecx
  int v42; // eax
  unsigned int v43; // ecx
  int v44; // eax
  int v45; // r15d
  int v46; // r8d
  struct OBJECT *v47; // rax
  int v48; // ecx
  int v49; // ecx
  struct OBJECT *v50; // rbx
  struct HOBJ__ *inserted; // rax
  unsigned __int16 v52; // r8
  char *v54; // rcx
  struct OBJECT *v55; // rbx
  __int64 v56; // rcx
  _DWORD *v57; // rdx
  int v58; // r15d
  _DWORD *v59; // rcx
  const unsigned int *v60; // r9
  _QWORD *Pool2; // rax
  unsigned int n; // r8d
  int v63; // eax
  unsigned __int64 v64; // rcx
  _DWORD *i; // rax
  int v66; // r15d
  __int64 v67; // [rsp+30h] [rbp-148h]
  struct Gre::Base::SESSION_GLOBALS *v68; // [rsp+40h] [rbp-138h]
  _BYTE v71[32]; // [rsp+68h] [rbp-110h] BYREF
  struct OBJECT *v72; // [rsp+88h] [rbp-F0h]
  __m128i BackTrace[13]; // [rsp+A0h] [rbp-D8h] BYREF
  char v75; // [rsp+188h] [rbp+10h]
  unsigned int v76; // [rsp+190h] [rbp+18h]

  v76 = a3;
  v68 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState() + 88);
  v11 = 4LL;
  if ( a2 == 16 )
  {
    goto LABEL_2;
  }
  if ( a2 == 1 )
  {
    v11 = 4 * a3 + 4;
    v12 = a8 & 0x3102F00;
    if ( !a3 )
    {
      return 0LL;
    }
    goto LABEL_7;
  }
  if ( a2 != 2 )
  {
    if ( a2 != 4 && a2 != 8 )
    {
      return 0LL;
    }
LABEL_2:
    v12 = a8 & 0x3100100 | 0x200;
    v76 = 0;
    if ( a2 != 16 )
    {
      if ( a2 == 4 )
      {
        v13 = 255;
        v14 = 65280;
        v15 = 16711680;
      }
      else
      {
        v13 = 16711680;
        v14 = 65280;
        v15 = 255;
      }
      v11 = 52LL;
      goto LABEL_8;
    }
LABEL_7:
    v13 = a5;
    v14 = a6;
    v15 = a7;
    goto LABEL_8;
  }
  v12 = a8 & 0x3100300;
  v76 = 0;
  v13 = a5;
  if ( !a5 )
  {
    return 0LL;
  }
  v15 = a7;
  if ( !a7 )
  {
    return 0LL;
  }
  v14 = a6;
  if ( !a6 )
  {
    return 0LL;
  }
  v11 = 52LL;
LABEL_8:
  v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 88) + 4384LL) + 8LL);
  if ( v17 )
  {
    v19 = (struct OBJECT *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v17 + 48));
  }
  else
  {
    v19 = 0LL;
  }
  v20 = this;
  *this = v19;
  if ( !v19 )
  {
    return 0LL;
  }
  if ( !(_DWORD)v11 )
  {
    v23 = 0LL;
    goto LABEL_16;
  }
  v21 = W32GetUserSessionState(v17, v16, v18) + 73296;
  v22 = *(_DWORD *)v21;
  if ( !*(_DWORD *)v21 )
  {
    goto LABEL_13;
  }
  if ( v22 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
           (NSInstrumentation::CLeakTrackingAllocator *)v21,
           0x6C706147u)
      && v11 + 16 >= v11 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v11 + 16, 'lpaG');
      v23 = (unsigned __int64)Pool2;
      if ( !Pool2
        || (_InterlockedIncrement64((volatile signed __int64 *)(v21 + 112)),
            *Pool2 = 1819304263LL,
            v23 = (unsigned __int64)(Pool2 + 2),
            Pool2 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *(NSInstrumentation::CPointerHashTable **)(v21 + 8),
          0x6C706147uLL);
      }
      goto LABEL_15;
    }
  }
  else if ( v22 == 2 )
  {
    if ( (*(_DWORD *)(v21 + 80) & 0x6C706147) != 0x6C706147 )
    {
LABEL_13:
      v23 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'lpaG');
      if ( v23 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v21 + 112));
      }
      goto LABEL_15;
    }
    v64 = 0LL;
    for ( i = (_DWORD *)(v21 + 48); ; ++i )
    {
      v67 = v64;
      if ( v64 >= *(unsigned int *)(v21 + 84) )
      {
        goto LABEL_13;
      }
      if ( *i == 1819304263 )
      {
        break;
      }
      ++v64;
    }
    v75 = 0;
    if ( v11 < 0x1000 || (v11 & 0xFFF) != 0 )
    {
      v75 = 1;
      v11 += 16LL;
    }
    v23 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'lpaG');
    if ( v23 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v21 + 128));
      memset(BackTrace, 0, 0xA0uLL);
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( v75 && (v23 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               v21,
               (unsigned __int64 *)v23,
               v67,
               BackTrace) )
        {
          v23 += 16LL;
          goto LABEL_15;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v21, v23, v67, BackTrace) )
      {
        goto LABEL_15;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v21 + 136));
      _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v23);
    }
  }
  v23 = 0LL;
LABEL_15:
  v20 = this;
LABEL_16:
  *((_QWORD *)*v20 + 16) = v23;
  if ( *((_QWORD *)*v20 + 16) )
  {
    *((_DWORD *)*v20 + 6) = v12 | a2;
    *((_DWORD *)*v20 + 7) = v76;
    *((_DWORD *)*v20 + 8) = _InterlockedIncrement((volatile signed __int32 *)v68 + 944);
    *((_QWORD *)*v20 + 5) = 0LL;
    *((_QWORD *)*v20 + 6) = 0LL;
    *((_DWORD *)*v20 + 15) = 0;
    *((_DWORD *)*v20 + 14) = 0;
    *((_QWORD *)*v20 + 9) = 0LL;
    *((_QWORD *)*v20 + 10) = 0LL;
    *((_QWORD *)*v20 + 11) = 0LL;
    *((_DWORD *)*v20 + 9) = 0;
    *((_QWORD *)*v20 + 13) = 0LL;
    *((_QWORD *)*v20 + 15) = *v20;
    *((_QWORD *)*v20 + 14) = *((_QWORD *)*v20 + 16);
    if ( a2 == 8 )
    {
LABEL_18:
      **((_DWORD **)*v20 + 14) = v13;
      *(_DWORD *)(*((_QWORD *)*v20 + 14) + 4LL) = v14;
      *(_DWORD *)(*((_QWORD *)*v20 + 14) + 8LL) = v15;
      if ( v13 == 255 && v14 == 65280 && v15 == 16711680 )
      {
        *((_DWORD *)*v20 + 6) |= 4u;
      }
      else if ( v13 == 63488 && v14 == 2016 && v15 == 31 )
      {
        *((_DWORD *)*v20 + 6) |= 0x400000u;
      }
      else if ( v13 == 31744 && v14 == 992 && v15 == 31 )
      {
        *((_DWORD *)*v20 + 6) |= 0x200000u;
      }
      v24 = (_DWORD *)*((_QWORD *)*v20 + 14);
      for ( j = 0; (v13 & 1) == 0; ++j )
      {
        v13 >>= 1;
      }
      v26 = j;
      do
      {
        v27 = v26;
        v13 >>= 1;
        ++v26;
      }
      while ( (v13 & 1) != 0 );
      v28 = v26 - j;
      v24[9] = v28;
      v29 = v27 - 7;
      if ( v28 <= 8 )
      {
        v29 = j;
      }
      v24[6] = v29;
      v30 = 8;
      if ( v28 > 8 )
      {
        v31 = 0;
      }
      else
      {
        v31 = 8 - v28;
      }
      v24[3] = v31;
      v32 = (_DWORD *)*((_QWORD *)*v20 + 14);
      for ( k = 0; (v14 & 1) == 0; ++k )
      {
        v14 >>= 1;
      }
      v34 = k;
      do
      {
        v35 = v34;
        v14 >>= 1;
        ++v34;
      }
      while ( (v14 & 1) != 0 );
      v36 = v34 - k;
      v32[10] = v36;
      v37 = v35 - 7;
      if ( v36 <= 8 )
      {
        v37 = k;
      }
      v32[7] = v37;
      v38 = 16;
      if ( v36 <= 8 )
      {
        v30 = 16 - v36;
      }
      v32[4] = v30;
      v39 = (_DWORD *)*((_QWORD *)*v20 + 14);
      for ( m = 0; (v15 & 1) == 0; ++m )
      {
        v15 >>= 1;
      }
      v41 = m;
      do
      {
        v42 = v41;
        v15 >>= 1;
        ++v41;
      }
      while ( (v15 & 1) != 0 );
      v43 = v41 - m;
      v39[11] = v43;
      v44 = v42 - 7;
      if ( v43 <= 8 )
      {
        v44 = m;
      }
      v39[8] = v44;
      if ( v43 <= 8 )
      {
        v38 = 24 - v43;
      }
      v39[5] = v38;
      goto LABEL_46;
    }
    v58 = a2 - 1;
    if ( v58 )
    {
      v66 = v58 - 1;
      if ( !v66 || v66 == 2 )
      {
        goto LABEL_18;
      }
    }
    else
    {
      v59 = (_DWORD *)*((_QWORD *)*v20 + 14);
      v60 = a4;
      if ( a4 )
      {
        for ( n = 0; n < v76; ++n )
        {
          v63 = *v60++;
          *v59++ = v63;
        }
        v46 = 4;
        v45 = a9;
LABEL_47:
        v47 = *this;
        if ( *((_DWORD *)*this + 7) )
        {
          v49 = 2;
          v46 = 1;
LABEL_52:
          *((_DWORD *)v47 + 25) = v46;
          *((_DWORD *)*this + 24) = v49;
          HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v71);
          v50 = *v20;
          inserted = 0LL;
          if ( !v72 )
          {
            v52 = 11;
            if ( !v45 )
            {
              v52 = 3;
            }
            inserted = HmgInsertObjectInternal(v68, *v20, v52, 8u);
            if ( !inserted )
            {
LABEL_59:
              HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v71);
              v54 = (char *)*((_QWORD *)*this + 16);
              if ( v54 )
              {
                GreDeleteFastMutex(v54);
              }
              v55 = *this;
              v56 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 88) + 4384LL) + 8LL);
              if ( v56 )
              {
                *(_OWORD *)v55 = 0LL;
                *((_OWORD *)v55 + 1) = 0LL;
                *((_OWORD *)v55 + 2) = 0LL;
                *((_OWORD *)v55 + 3) = 0LL;
                *((_OWORD *)v55 + 4) = 0LL;
                *((_OWORD *)v55 + 5) = 0LL;
                *((_OWORD *)v55 + 6) = 0LL;
                *((_OWORD *)v55 + 7) = 0LL;
                *((_OWORD *)v55 + 8) = 0LL;
                ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v56 + 48), v55);
              }
              *this = 0LL;
              return 0LL;
            }
            v72 = v50;
          }
          if ( inserted )
          {
            HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v71);
            return 1LL;
          }
          goto LABEL_59;
        }
        v48 = *((_DWORD *)v47 + 6);
        if ( (v48 & 2) == 0 )
        {
          if ( (v48 & 8) != 0 )
          {
            v46 = 6;
          }
          else
          {
            v46 = 8 - ((v48 & 0x10) != 0);
          }
          goto LABEL_51;
        }
        v57 = (_DWORD *)*((_QWORD *)v47 + 14);
        if ( v57[2] == 31 )
        {
          if ( v57[1] == 2016 && *v57 == 63488 )
          {
            v46 = 3;
            goto LABEL_51;
          }
          if ( v57[1] == 992 && *v57 == 31744 )
          {
            goto LABEL_51;
          }
        }
        v46 = 5;
LABEL_51:
        v49 = v46;
        goto LABEL_52;
      }
      if ( v76 )
      {
        memset(v59, 0, 4LL * v76);
      }
    }
LABEL_46:
    v45 = a9;
    v46 = 4;
    goto LABEL_47;
  }
  XEPALOBJ_FreePaletteMemory((__int64)v20);
  return 0LL;
}
