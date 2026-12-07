/*
 * XREFs of ?SetBufferProperty@CInteractionTrackerMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?GetInertiaModifierMarshalerFlag@CInteractionTrackerMarshaler@DirectComposition@@AEAA?AW4InteractionTrackerMarshalerFlag@12@W4InertiaModifierAxis@@@Z
 *     ?Grow@CDCompDynamicArrayBase@DirectComposition@@QEAAJ_KK@Z
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?ReleaseManipulationReferences@CInteractionTrackerMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall DirectComposition::CInteractionTrackerMarshaler::SetBufferProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        _DWORD *a4,
        size_t Size,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  _QWORD *v15; // rsi
  unsigned int v16; // ebp
  SIZE_T v17; // rsi
  unsigned int v18; // ebp
  char *v20; // rcx
  PVOID v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  size_t v24; // rbp
  PVOID v25; // rax
  __int64 v26; // r14
  int v27; // esi
  struct DirectComposition::CResourceMarshaler *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r15
  int v31; // edx
  struct DirectComposition::CResourceMarshaler *v32; // rax
  __int64 v33; // r8
  __int64 Src; // [rsp+20h] [rbp-38h] BYREF
  int v35; // [rsp+28h] [rbp-30h]

  v6 = 0;
  *a6 = 0;
  v10 = a3 - 21;
  if ( !v10 )
  {
    if ( a4 || !*(_DWORD *)(a1 + 376) )
    {
      if ( Size > 0x1000 || (Size & 7) != 0 )
      {
        goto LABEL_16;
      }
      DirectComposition::CInteractionTrackerMarshaler::ReleaseManipulationReferences(
        (DirectComposition::CInteractionTrackerMarshaler *)a1,
        a2);
      v24 = Size >> 3;
      if ( (unsigned int)(Size >> 3) )
      {
        v25 = Win32AllocPoolWithQuotaImpl(v23, 16LL * (unsigned int)v24, 1919501124LL);
        *(_QWORD *)(a1 + 368) = v25;
        if ( !v25 )
        {
LABEL_29:
          v6 = -1073741801;
          goto LABEL_17;
        }
        v26 = 0LL;
        v6 = -1073741811;
        v27 = 0;
        while ( (unsigned int)v26 < (unsigned int)v24 )
        {
          v28 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(
                  (DirectComposition::CApplicationChannel *)a2,
                  a4[2 * v26]);
          if ( !v28 || !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v28 + 9), 81, v28) )
          {
            goto LABEL_17;
          }
          v30 = 2LL * (unsigned int)v26;
          *(_QWORD *)(*(_QWORD *)(a1 + 368) + 16LL * (unsigned int)v26) = v29;
          DirectComposition::CResourceMarshaler::AddRef(*(DirectComposition::CResourceMarshaler **)(*(_QWORD *)(a1 + 368)
                                                                                                  + 16LL * (unsigned int)v26));
          ++*(_DWORD *)(a1 + 376);
          v31 = a4[2 * v26 + 1];
          if ( v31 )
          {
            v32 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(
                    (DirectComposition::CApplicationChannel *)a2,
                    v31);
            if ( v32 && DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v32 + 9), 64, v32) )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 368) + 16LL * (unsigned int)v26 + 8) = v33;
              DirectComposition::CResourceMarshaler::AddRef(*(DirectComposition::CResourceMarshaler **)(*(_QWORD *)(a1 + 368) + 16LL * (unsigned int)v26 + 8));
            }
            else
            {
              v27 = -1073741811;
              *(_QWORD *)(*(_QWORD *)(a1 + 368) + 16LL * (unsigned int)v26 + 8) = 0LL;
            }
            v26 = (unsigned int)(v26 + 1);
            if ( v27 < 0 )
            {
              v6 = v27;
              goto LABEL_17;
            }
          }
          else
          {
            v26 = (unsigned int)(v26 + 1);
            *(_QWORD *)(*(_QWORD *)(a1 + 368) + 8 * v30 + 8) = 0LL;
          }
        }
        v6 = v27;
      }
    }
    else
    {
      DirectComposition::CInteractionTrackerMarshaler::ReleaseManipulationReferences(
        (DirectComposition::CInteractionTrackerMarshaler *)a1,
        a2);
    }
    *a6 = 1;
    *(_DWORD *)(a1 + 16) &= ~0x1000u;
    return v6;
  }
  v11 = v10 - 20;
  if ( !v11 )
  {
    v17 = Size;
    if ( Size > 0x1000 || (Size & 3) != 0 )
    {
      goto LABEL_16;
    }
    v18 = 0;
LABEL_26:
    v20 = *(char **)(a1 + 8LL * v18 + 280);
    if ( v20 )
    {
      GreDeleteFastMutex(v20);
      *(_QWORD *)(a1 + 8LL * v18 + 280) = 0LL;
    }
    v21 = Win32AllocPoolWithQuotaZInitImpl((__int64)v20, v17, 1919501124LL);
    *(_QWORD *)(a1 + 8LL * v18 + 280) = v21;
    if ( v21 )
    {
      memmove(v21, a4, v17);
      *(_QWORD *)(a1 + 8LL * v18 + 312) = v17;
      *(_DWORD *)(a1 + 16) &= ~(unsigned int)DirectComposition::CInteractionTrackerMarshaler::GetInertiaModifierMarshalerFlag(
                                               v22,
                                               v18);
      goto LABEL_10;
    }
    goto LABEL_29;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v17 = Size;
    if ( Size > 0x1000 || (Size & 3) != 0 )
    {
      goto LABEL_16;
    }
    v18 = 1;
    goto LABEL_26;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v17 = Size;
    if ( Size > 0x1000 )
    {
      goto LABEL_16;
    }
    v18 = 3;
    if ( (Size & 3) != 0 )
    {
      goto LABEL_16;
    }
    goto LABEL_26;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v17 = Size;
    if ( Size > 0x1000 || (Size & 3) != 0 )
    {
      goto LABEL_16;
    }
    v18 = 2;
    goto LABEL_26;
  }
  if ( v14 != 21 || Size != 12 )
  {
LABEL_16:
    v6 = -1073741811;
    goto LABEL_17;
  }
  v15 = (_QWORD *)(a1 + 384);
  v16 = *(_DWORD *)(a1 + 408);
  Src = *(_QWORD *)a4;
  v35 = a4[2];
  v6 = DirectComposition::CDCompDynamicArrayBase::Grow(
         (DirectComposition::CDCompDynamicArrayBase *)(a1 + 384),
         1LL,
         1919501124LL);
  if ( (v6 & 0x80000000) == 0 )
  {
    memmove((void *)(*v15 + v15[4] * v16), &Src, v15[4]);
LABEL_10:
    *a6 = 1;
    return v6;
  }
LABEL_17:
  if ( *(_QWORD *)(a1 + 368) )
  {
    DirectComposition::CInteractionTrackerMarshaler::ReleaseManipulationReferences(
      (DirectComposition::CInteractionTrackerMarshaler *)a1,
      a2);
  }
  return v6;
}
