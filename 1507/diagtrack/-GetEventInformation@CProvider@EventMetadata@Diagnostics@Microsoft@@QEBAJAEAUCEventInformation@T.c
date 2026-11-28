/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800D267C
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x1800BD6A0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ?GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z @ 0x1800D25F4 (-GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z.c)
 *     ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x1800D4B04 (-GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 *     ??$Find@U_EVENT_DESCRIPTOR@@UEventResource@@UEventComparator@PublisherManifestResource@@@PublisherManifestResource@@AEAAPEBUEventResource@@AEBU_EVENT_DESCRIPTOR@@PEBU1@1UEventComparator@0@@Z @ 0x1800D506C (--$Find@U_EVENT_DESCRIPTOR@@UEventResource@@UEventComparator@PublisherManifestResource@@@Publish.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
        PublisherManifestResource **this,
        const unsigned __int16 **a2,
        const struct _EVENT_DESCRIPTOR *a3,
        int a4)
{
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rdi
  __int64 v9; // rax
  const struct EventResource *v10; // rax
  unsigned int EventResource; // esi
  const unsigned __int16 *v12; // rax
  __int64 v13; // r13
  unsigned int v14; // r14d
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rsi
  int j; // ecx
  __int64 k; // rsi
  PublisherManifestResource *v19; // r9
  unsigned int v20; // r8d
  unsigned int v21; // edx
  __int64 *v22; // rdx
  unsigned int v23; // r12d
  __int64 v24; // r15
  unsigned __int64 v25; // r15
  PublisherManifestResource *v26; // r9
  unsigned int v27; // r14d
  unsigned int v28; // r10d
  unsigned int v29; // edx
  __int64 v30; // r13
  unsigned __int16 *v31; // rax
  unsigned __int16 *v32; // rsi
  unsigned __int16 *v33; // rcx
  int i; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  __int64 v37; // rsi
  __int64 v38; // r8
  unsigned int ResourceString; // r14d
  int v40; // edx
  __int16 v41; // cx
  unsigned int v42; // eax
  bool v43; // zf
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // [rsp+30h] [rbp-C8h]
  __int64 v51; // [rsp+48h] [rbp-B0h]
  unsigned __int16 *v52[4]; // [rsp+50h] [rbp-A8h] BYREF
  char v53[24]; // [rsp+70h] [rbp-88h] BYREF
  _DWORD *v54; // [rsp+88h] [rbp-70h]
  __int64 v55; // [rsp+90h] [rbp-68h]
  __int64 v56; // [rsp+98h] [rbp-60h]
  __int64 v57; // [rsp+A0h] [rbp-58h]
  unsigned int v58; // [rsp+A8h] [rbp-50h]
  __int64 v59; // [rsp+B0h] [rbp-48h]
  __int64 v60; // [rsp+B8h] [rbp-40h]

  v52[2] = (unsigned __int16 *)-2LL;
  if ( !*this )
    return 2147549183LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = *((_QWORD *)*this + 4);
  if ( !v9
    || (v10 = (const struct EventResource *)PublisherManifestResource::Find<_EVENT_DESCRIPTOR,EventResource,PublisherManifestResource::EventComparator>(
                                              this,
                                              a3,
                                              v9 + 16,
                                              v9 + 16 + 48LL * *(unsigned int *)(v9 + 8),
                                              (_BYTE)this)) == 0LL )
  {
    operator delete[](0LL);
    operator delete[](0LL);
    return 2147943568LL;
  }
  EventResource = PublisherManifestResource::GetEventResource(*this, v10, (struct EventResourceData *)v53);
  if ( EventResource )
    goto LABEL_16;
  v12 = (const unsigned __int16 *)(this + 1);
  if ( (unsigned __int64)this[4] >= 8 )
    v12 = *(const unsigned __int16 **)v12;
  if ( (*a2 = v12, v57)
    && (EventResource = PublisherManifestResource::GetResourceString(*this, *(_DWORD *)(v57 + 24), a2 + 1)) != 0
    || v55 && (EventResource = PublisherManifestResource::GetResourceString(*this, *(_DWORD *)(v55 + 8), a2 + 2)) != 0
    || v56 && (EventResource = PublisherManifestResource::GetResourceString(*this, *(_DWORD *)(v56 + 8), a2 + 3)) != 0
    || v60 && (EventResource = PublisherManifestResource::GetResourceString(*this, *(_DWORD *)(v60 + 4), a2 + 4)) != 0 )
  {
LABEL_16:
    operator delete[](0LL);
    operator delete[](0LL);
    return EventResource;
  }
  v13 = v59;
  if ( !v59 || (v14 = v58) == 0 )
  {
LABEL_34:
    if ( !v54 || (v25 = (unsigned int)v54[3], !(_DWORD)v25) )
    {
LABEL_95:
      a2[5] = v7;
      a2[8] = v8;
      operator delete[](0LL);
      operator delete[](0LL);
      return 0LL;
    }
    v26 = *this;
    if ( *v54 != 1347241300
      || (v27 = v54[2], v27 > (unsigned int)v25)
      || (v28 = v54[4], v29 = *((_DWORD *)v26 + 28) - *((_DWORD *)v26 + 24), v28 < v29)
      || v28 + 20 * (_DWORD)v25 >= *(_DWORD *)(*((_QWORD *)v26 + 14) + 4LL) + v29 + 1 )
    {
      operator delete[](0LL);
      operator delete[](v7);
      return 13LL;
    }
    v30 = *((_QWORD *)v26 + 12) + (unsigned int)v54[4];
    v31 = (unsigned __int16 *)operator new[](saturated_mul(v25, 0x40uLL));
    v32 = v31;
    if ( v31 )
    {
      v33 = v31;
      for ( i = v25 - 1; i >= 0; --i )
      {
        *(_QWORD *)v33 = 0LL;
        *((_DWORD *)v33 + 2) = 0;
        *((_QWORD *)v33 + 2) = 0LL;
        *((_QWORD *)v33 + 3) = 0LL;
        *((_DWORD *)v33 + 8) = 0;
        *((_QWORD *)v33 + 5) = 0LL;
        *((_QWORD *)v33 + 6) = 0LL;
        *((_QWORD *)v33 + 7) = 0LL;
        v33 += 32;
      }
    }
    else
    {
      v32 = 0LL;
    }
    if ( v32 )
    {
      operator delete[](0LL);
      v8 = v32;
    }
    v35 = v25;
    *((_DWORD *)a2 + 13) = v25;
    *((_DWORD *)a2 + 14) = v27;
    v36 = 0;
    while ( 1 )
    {
      v50 = v36;
      if ( v36 >= v35 )
        goto LABEL_95;
      v37 = 5LL * v36;
      ResourceString = PublisherManifestResource::GetResourceString(
                         *this,
                         *(_DWORD *)(v30 + 20LL * v36 + 16),
                         (const unsigned __int16 **)&v8[32 * (unsigned __int64)v36]);
      if ( ResourceString )
      {
        operator delete[](v8);
        operator delete[](v7);
        return ResourceString;
      }
      v40 = 0;
      if ( (*(_BYTE *)(v30 + 4 * v37) & 1) != 0 )
      {
        *(_WORD *)(v38 + 32) = *(_WORD *)(v30 + 4 * v37 + 4);
        *(_WORD *)(v38 + 34) = *(_WORD *)(v30 + 4 * v37 + 6);
        v40 = 1;
      }
      else
      {
        *(_DWORD *)(v38 + 16) = *(unsigned __int8 *)(v30 + 4 * v37 + 4);
        *(_DWORD *)(v38 + 20) = *(unsigned __int8 *)(v30 + 4 * v37 + 5);
      }
      if ( (*(_BYTE *)(v30 + 4 * v37) & 8) != 0 )
      {
        *(_WORD *)(v38 + 56) = *(_WORD *)(v30 + 4 * v37 + 12);
        v40 |= 0x20u;
      }
      else if ( (*(_BYTE *)(v30 + 4 * v37) & 0x10) != 0 )
      {
        *(_WORD *)(v38 + 56) = *(_WORD *)(v30 + 4 * v37 + 12);
        v40 |= 4u;
      }
      else
      {
        *(_WORD *)(v38 + 56) = 1;
      }
      if ( (*(_BYTE *)(v30 + 4 * v37) & 2) != 0 )
      {
        *(_WORD *)(v38 + 58) = *(_WORD *)(v30 + 4 * v37 + 14);
        v40 |= 0x10u;
        goto LABEL_93;
      }
      if ( (*(_BYTE *)(v30 + 4 * v37) & 4) != 0 )
      {
        *(_WORD *)(v38 + 58) = *(_WORD *)(v30 + 4 * v37 + 14);
        v40 |= 2u;
        goto LABEL_93;
      }
      if ( (*(_BYTE *)(v30 + 4 * v37) & 1) != 0 )
      {
        *(_WORD *)(v38 + 58) = 0;
        goto LABEL_93;
      }
      v41 = 0;
      v42 = *(_DWORD *)(v38 + 16);
      if ( v42 > 0x132 )
      {
        v49 = v42 - 307;
        if ( !v49 )
        {
LABEL_91:
          v41 = 1;
          goto LABEL_92;
        }
        if ( v49 == 1 )
          goto LABEL_89;
      }
      else
      {
        if ( v42 == 306 )
          goto LABEL_86;
        if ( v42 > 0xD )
        {
          v45 = v42 - 15;
          if ( !v45 )
            goto LABEL_85;
          v46 = v45 - 1;
          if ( !v46 )
          {
LABEL_89:
            if ( a4 )
            {
              v41 = a4;
              goto LABEL_92;
            }
LABEL_83:
            v41 = 8;
            goto LABEL_92;
          }
          v47 = v46 - 1;
          if ( !v47 )
            goto LABEL_83;
          v48 = v47 - 1;
          if ( !v48 )
          {
LABEL_85:
            v41 = 16;
            goto LABEL_92;
          }
          v44 = v48 - 2;
          v43 = v44 == 0;
        }
        else
        {
          if ( v42 == 13 )
            goto LABEL_84;
          if ( v42 <= 0xA )
          {
            if ( v42 >= 9 )
              goto LABEL_83;
            if ( v42 >= 3 )
            {
              if ( v42 <= 4 )
                goto LABEL_91;
              if ( v42 <= 6 )
              {
LABEL_86:
                v41 = 2;
                goto LABEL_92;
              }
LABEL_84:
              v41 = 4;
              goto LABEL_92;
            }
            goto LABEL_92;
          }
          v44 = v42 - 11;
          v43 = v44 == 0;
        }
        if ( v43 )
          goto LABEL_84;
        if ( v44 == 1 )
          goto LABEL_83;
      }
LABEL_92:
      *(_WORD *)(v38 + 58) = v41;
LABEL_93:
      *(_DWORD *)(v38 + 8) = v40;
      v36 = v50 + 1;
      v35 = v25;
    }
  }
  v15 = (unsigned __int16 *)operator new[](saturated_mul(v58, 0x10uLL));
  v16 = v15;
  if ( v15 )
  {
    for ( j = v14 - 1; j >= 0; --j )
    {
      *(_QWORD *)v15 = 0LL;
      *((_QWORD *)v15 + 1) = 0LL;
      v15 += 8;
    }
  }
  else
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    operator delete[](0LL);
    v7 = v16;
  }
  *((_DWORD *)a2 + 12) = v14;
  for ( k = 0LL; ; k = (unsigned int)(k + 1) )
  {
    if ( (unsigned int)k >= v14 )
      goto LABEL_34;
    v19 = *this;
    v20 = *(_DWORD *)(v13 + 4 * k);
    v21 = *((_DWORD *)*this + 28) - *((_DWORD *)*this + 24);
    if ( v20 < v21 || v20 + 16 >= *(_DWORD *)(*((_QWORD *)*this + 14) + 4LL) + v21 + 1 )
      break;
    v22 = (__int64 *)(*((_QWORD *)v19 + 12) + v20);
    v51 = *v22;
    v23 = PublisherManifestResource::GetResourceString(v19, *((_DWORD *)v22 + 3), (const unsigned __int16 **)v52);
    if ( v23 )
      goto LABEL_33;
    v24 = 2LL * (unsigned int)k;
    *(_QWORD *)&v7[4 * v24] = v51;
    *(unsigned __int16 **)&v7[4 * v24 + 4] = v52[0];
  }
  v23 = 13;
LABEL_33:
  operator delete[](0LL);
  operator delete[](v7);
  return v23;
}
