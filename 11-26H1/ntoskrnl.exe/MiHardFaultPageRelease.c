/*
 * XREFs of MiHardFaultPageRelease
 * Callers:
 *     MiAddPageToInsertList
 *     MiFaultGetFileExtents
 *     MiFinishHardFault
 * Callees:
 *     MiAreChargesNeededToLockPage
 *     MiCaptureDirtyBitToPfn
 *     MiChargeCommit
 *     MiChargeForLockedPage
 *     MiHandleInPageError
 *     MiInsertProtectedStandbyPage
 *     MiMakeProtoReadOnly
 *     MiMakeTransitionPteValid
 *     MiPfnReferenceCountIsZero
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSanitizeShadowPxe
 *     MiSwapHardFaultPage
 *     MiWritePteShadow
 */

_QWORD *__fastcall MiHardFaultPageRelease(__int64 *a1, const __m128i *a2)
{
  __int64 v2; // rsi
  ULONG_PTR v4; // rbx
  const __m128i *v5; // rcx
  ULONG_PTR v6; // rbp
  __int64 v7; // rsi
  _QWORD *result; // rax
  __int64 v9; // rcx
  __int64 *v10; // rsi
  unsigned __int64 PteShadow; // rax
  unsigned __int64 TransitionPteValid; // r10
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rbp
  unsigned __int64 v17; // rax
  int v18; // eax
  unsigned __int64 v19; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = (ULONG_PTR)a2;
  v5 = *(const __m128i **)(*a1 + 256);
  if ( (a2[1].m128i_i64[1] & 0x4000000000000000LL) != 0 )
  {
    return (_QWORD *)MiRemoveLockedPageChargeAndDecRef(v4);
  }
  if ( (a2[2].m128i_i8[3] & 0x10) != 0 )
  {
    if ( a2 == v5 && *(int *)(v2 + 80) >= 0 )
    {
      *(_DWORD *)(v2 + 80) = -1073741761;
    }
    goto LABEL_20;
  }
  if ( *(int *)(v2 + 80) < 0 )
  {
LABEL_19:
    a2[2].m128i_i32[0] |= 0x10000000u;
LABEL_20:
    if ( ((*(_DWORD *)(v2 + 188) & 0x40) == 0 || *((_BYTE *)a1 + 41))
      && (a2[1].m128i_i32[0] & 0x400LL) == 0
      && ((a2->m128i_i64[1] | 0x8000000000000000uLL) > 0xFFFFF6BFFFFFFF78uLL
       || (a2->m128i_i64[1] | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL
       || (a2[2].m128i_i8[3] & 0x20) == 0) )
    {
      MiChargeCommit(*((ULONG_PTR **)qword_140E2EF88 + (((unsigned __int64)a2[2].m128i_i64[1] >> 43) & 0x3FF)), 1uLL, 4);
    }
    MiHandleInPageError(v4);
    return (_QWORD *)MiRemoveLockedPageChargeAndDecRef(v4);
  }
  if ( a1[2] >= (unsigned __int64)a1[3] )
  {
    if ( a2 == v5 )
    {
      *((_DWORD *)a1 + 2) = -1073740748;
    }
    goto LABEL_19;
  }
  if ( a2 != v5 )
  {
    goto LABEL_14;
  }
  v6 = *(_QWORD *)(v2 + 104);
  if ( v6 )
  {
    MiSwapHardFaultPage(*(__int64 **)(v2 + 240), a2, *(_QWORD *)(v2 + 104));
    v4 = v6;
    *(_QWORD *)(v2 + 256) = v6;
    *(_QWORD *)(v2 + 104) = 0LL;
  }
  *((_BYTE *)a1 + 40) = 1;
  if ( *((int *)a1 + 2) >= 0 )
  {
    v7 = *a1;
    if ( !MiAreChargesNeededToLockPage(v4) || (unsigned int)MiChargeForLockedPage(v4, 3) )
    {
      *(_DWORD *)(v4 + 32) = (*(_DWORD *)(v4 + 32) + 1) ^ (*(_DWORD *)(v4 + 32) ^ (*(_DWORD *)(v4 + 32) + 1)) & 0xFFFF0000;
    }
    *(_QWORD *)(v4 + 24) = (*(_QWORD *)(v4 + 24) + 1LL) ^ (*(_QWORD *)(v4 + 24) ^ (*(_QWORD *)(v4 + 24) + 1LL)) & 0xC000000000000000uLL;
    *(_DWORD *)(v4 + 32) = *(_DWORD *)(v4 + 32) & 0xFFF8FFFF | 0x60000;
    MiRemoveLockedPageChargeAndDecRef(v4);
    if ( (*(_DWORD *)(v4 + 16) & 0x400LL) == 0 )
    {
      v15 = *(_QWORD *)(v4 + 16);
      if ( (v15 & 8) != 0 )
      {
        v16 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL));
        if ( (unsigned __int16)v15 >> 12 == *(_DWORD *)(v16 + 1316) )
        {
          v17 = MiCaptureDirtyBitToPfn(v4);
          if ( v17 )
          {
            MiReleasePageFileInfo(v16, v17, 1);
          }
        }
      }
    }
    result = *(_QWORD **)(v4 + 40);
    if ( (__int64)result < 0 )
    {
      v10 = *(__int64 **)(v7 + 240);
      PteShadow = *v10;
      if ( (unsigned __int64)v10 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v10 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)v10, *v10);
      }
      if ( ((PteShadow >> 5) & 0x1F) == 0x18 )
      {
        MiMakeProtoReadOnly(v10, v4);
      }
      TransitionPteValid = MiMakeTransitionPteValid((unsigned __int64)v10);
      v19 = TransitionPteValid;
      v13 = TransitionPteValid;
      v14 = 0;
      if ( (unsigned __int64)v10 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v10 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v18 = MiSanitizeShadowPxe(0LL, (__int64)&v19);
        v13 = v19;
        v14 = v18;
      }
      *v10 = v13;
      if ( v14 )
      {
        MiWritePteShadow((__int64)v10, v13);
      }
      result = (_QWORD *)a1[6];
      if ( result )
      {
        *result = TransitionPteValid;
      }
    }
  }
  else
  {
LABEL_14:
    result = (_QWORD *)MiRemoveLockedPageCharge(v4);
    if ( (_DWORD)result )
    {
      v9 = a1[7];
      if ( v9 )
      {
        return (_QWORD *)MiInsertProtectedStandbyPage(v9, v4);
      }
      else
      {
        return (_QWORD *)MiPfnReferenceCountIsZero(v4, (__int64)(v4 + 0x220000000000LL) / 48);
      }
    }
  }
  return result;
}
