/*
 * XREFs of CmpComputeComponentHashes
 * Callers:
 *     CmpDoParseKey
 *     CmpGetSymbolicLinkTarget
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PsGetCurrentServerSiloGlobals
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall CmpComputeComponentHashes(UNICODE_STRING *a1, __int16 *a2, __int64 a3)
{
  unsigned __int16 Length; // di
  int v5; // r8d
  unsigned __int16 v6; // bx
  unsigned __int16 MaximumLength; // r12
  wchar_t *Buffer; // r14
  char v9; // cl
  __int16 v10; // bp
  unsigned __int16 v11; // ax
  wchar_t *v12; // r15
  __int16 v13; // bp
  __int64 v14; // r11
  __int64 v15; // rdi
  unsigned int v16; // r15d
  __int64 v17; // rax
  int v18; // r10d
  unsigned __int16 v20; // bx
  unsigned int v21; // r11d
  __int64 v22; // r12
  unsigned int v23; // edx
  __int64 v24; // rax
  int v25; // r10d
  __int64 v26; // rcx
  unsigned __int16 v27; // r13
  __int64 v28; // rax
  __int64 v29; // rcx
  _GENERAL_LOOKASIDE *v30; // r15
  _DWORD *v31; // rdi
  struct _KPRCB *v32; // r15
  __int64 v33; // rax
  __int64 v34; // rcx
  _DWORD *v35; // r12
  unsigned __int64 v36; // r9
  __int64 v37; // r12
  unsigned __int64 v38; // r9
  __int64 v39; // r13
  int v40; // [rsp+20h] [rbp-48h]
  _GENERAL_LOOKASIDE *P; // [rsp+28h] [rbp-40h]
  _GENERAL_LOOKASIDE *L; // [rsp+28h] [rbp-40h]
  char v43; // [rsp+70h] [rbp+8h]
  struct _KPRCB *v44; // [rsp+70h] [rbp+8h]
  struct _KPRCB *CurrentPrcb; // [rsp+70h] [rbp+8h]
  _GENERAL_LOOKASIDE *v46; // [rsp+70h] [rbp+8h]
  unsigned __int16 v48; // [rsp+88h] [rbp+20h]

  Length = a1->Length;
  if ( !a1->Length )
  {
    *a2 = 0;
    return 0LL;
  }
  v5 = *(_DWORD *)(&a1->MaximumLength + 1);
  v6 = a1->Length;
  MaximumLength = a1->MaximumLength;
  Buffer = a1->Buffer;
  v9 = 0;
  v10 = 0;
  v40 = v5;
  v11 = MaximumLength;
  v43 = 0;
  v12 = Buffer;
LABEL_3:
  v48 = v11;
  while ( Length )
  {
    if ( v10 >= 32 )
    {
      return 3221225485LL;
    }
    if ( *v12 != 92 )
    {
      ++v12;
      Length -= 2;
      v11 -= 2;
      goto LABEL_3;
    }
    if ( ++v10 > 8 && !v9 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      P = CurrentPrcb->PPLookasideList[8].P;
      ++P->TotalAllocates;
      v35 = RtlpInterlockedPopEntrySList(&P->ListHead);
      if ( v35
        || (++P->AllocateMisses,
            L = CurrentPrcb->PPLookasideList[8].L,
            ++L->TotalAllocates,
            (v35 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
        || (++L->AllocateMisses,
            (v35 = (_DWORD *)guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0LL) )
      {
        *v35 = CurrentPrcb->Number;
      }
      if ( !v35 )
      {
        return 3221225626LL;
      }
      memset_0(v35, 0, 0x1E0uLL);
      v5 = v40;
      *(_QWORD *)(a3 + 160) = v35;
      v43 = 1;
    }
    v20 = v6 - Length;
    v21 = v10 - 1;
    v22 = v21;
    v23 = v10 - 9;
    if ( v21 >= 8 )
    {
      v33 = *(_QWORD *)(a3 + 160);
      v34 = 2LL * v23;
      *(_WORD *)(v33 + 8 * v34 + 96) = v20;
      *(_WORD *)(v33 + 8 * v34 + 98) = v20;
      *(_DWORD *)(v33 + 8 * v34 + 100) = v5;
      *(_QWORD *)(v33 + 8 * v34 + 104) = Buffer;
    }
    else
    {
      v24 = 2LL * v21;
      *(_WORD *)(a3 + 8 * v24 + 32) = v20;
      *(_WORD *)(a3 + 8 * v24 + 34) = v20;
      *(_DWORD *)(a3 + 8 * v24 + 36) = v5;
      *(_QWORD *)(a3 + 8 * v24 + 40) = Buffer;
    }
    v25 = 0;
    if ( v20 >= 2u )
    {
      do
      {
        LODWORD(v38) = *Buffer;
        if ( (unsigned int)v38 >= 0x61 )
        {
          if ( (unsigned int)v38 > 0x7A )
          {
            v39 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
            if ( v39 && (unsigned __int16)v38 >= 0xC0u )
            {
              LOWORD(v38) = *(_WORD *)(v39
                                     + 2
                                     * ((v38 & 0xF)
                                      + *(unsigned __int16 *)(v39
                                                            + 2LL
                                                            * (((unsigned __int8)v38 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v39 + 2 * (v38 >> 8))))))
                          + v38;
            }
          }
          else
          {
            LOWORD(v38) = v38 - 32;
          }
        }
        ++Buffer;
        v20 -= 2;
        v25 = (unsigned __int16)v38 + 37 * v25;
      }
      while ( v20 >= 2u );
      v26 = (unsigned int)(v10 - 9);
      v5 = v40;
      v22 = v21;
    }
    else
    {
      v26 = v23;
    }
    if ( v21 >= 8 )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 160) + 4 * v26) = v25;
    }
    else
    {
      *(_DWORD *)(a3 + 4 * v22) = v25;
    }
    v27 = v48;
    do
    {
      if ( *v12 != 92 )
      {
        break;
      }
      ++v12;
      v27 -= 2;
      Length -= 2;
    }
    while ( Length );
    v9 = v43;
    MaximumLength = v27;
    v48 = v27;
    v11 = v27;
    v6 = Length;
    Buffer = v12;
  }
  v13 = v10 + 1;
  if ( v13 > 8 && !v9 )
  {
    v44 = KeGetCurrentPrcb();
    v30 = v44->PPLookasideList[8].P;
    ++v30->TotalAllocates;
    v31 = RtlpInterlockedPopEntrySList(&v30->ListHead);
    if ( v31 )
    {
      v32 = v44;
    }
    else
    {
      ++v30->AllocateMisses;
      v32 = v44;
      v46 = v44->PPLookasideList[8].L;
      ++v46->TotalAllocates;
      v31 = RtlpInterlockedPopEntrySList(&v46->ListHead);
      if ( !v31 )
      {
        ++v46->AllocateMisses;
        v31 = (_DWORD *)guard_dispatch_icall_no_overrides((unsigned int)v46->Type, v46->Size, v46->Tag);
        if ( !v31 )
        {
          goto LABEL_31;
        }
      }
    }
    *v31 = v32->Number;
LABEL_31:
    if ( !v31 )
    {
      return 3221225626LL;
    }
    memset_0(v31, 0, 0x1E0uLL);
    v5 = v40;
    *(_QWORD *)(a3 + 160) = v31;
  }
  v14 = (unsigned int)(v13 - 1);
  v15 = (unsigned int)v14;
  v16 = v13 - 9;
  if ( (unsigned int)v14 >= 8 )
  {
    v28 = *(_QWORD *)(a3 + 160);
    v29 = 2 * (v16 + 6LL);
    *(_WORD *)(v28 + 8 * v29) = v6;
    *(_WORD *)(v28 + 8 * v29 + 2) = MaximumLength;
    *(_DWORD *)(v28 + 8 * v29 + 4) = v5;
    *(_QWORD *)(v28 + 8 * v29 + 8) = Buffer;
  }
  else
  {
    v17 = 2 * (v14 + 2);
    *(_WORD *)(a3 + 8 * v17) = v6;
    *(_WORD *)(a3 + 8 * v17 + 2) = MaximumLength;
    *(_DWORD *)(a3 + 8 * v17 + 4) = v5;
    *(_QWORD *)(a3 + 8 * v17 + 8) = Buffer;
  }
  v18 = 0;
  if ( v6 >= 2u )
  {
    do
    {
      LODWORD(v36) = *Buffer;
      if ( (unsigned int)v36 >= 0x61 )
      {
        if ( (unsigned int)v36 > 0x7A )
        {
          v37 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
          if ( v37 && (unsigned __int16)v36 >= 0xC0u )
          {
            LOWORD(v36) = *(_WORD *)(v37
                                   + 2
                                   * ((v36 & 0xF)
                                    + *(unsigned __int16 *)(v37
                                                          + 2LL
                                                          * (((unsigned __int8)v36 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v37 + 2 * (v36 >> 8))))))
                        + v36;
          }
        }
        else
        {
          LOWORD(v36) = v36 - 32;
        }
      }
      ++Buffer;
      v6 -= 2;
      v18 = (unsigned __int16)v36 + 37 * v18;
    }
    while ( v6 >= 2u );
    v15 = (unsigned int)v14;
  }
  if ( (unsigned int)v14 >= 8 )
  {
    *(_DWORD *)(*(_QWORD *)(a3 + 160) + 4LL * v16) = v18;
  }
  else
  {
    *(_DWORD *)(a3 + 4 * v15) = v18;
  }
  *a2 = v13;
  return 0LL;
}
