/*
 * XREFs of RtlApplyHotPatch
 * Callers:
 *     MiApplyHotPatchToDriverDataPages
 *     MiApplyImageHotPatch
 *     MiApplyImageHotPatchDpc
 *     MiApplyImageHotPatchRequest
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlFindClearBitsAndSet
 *     RtlGetHotPatchSize
 *     RtlGetHpatEntryAddress
 *     RtlIsCodeInEcRanges
 *     RtlpApplyFunctionPatch
 *     RtlpCheckFunctionPatchAppliedInOriginalImage
 *     RtlpDetermineHotPatchExtent
 *     RtlPopulateHpatEntry
 *     RtlpRevertFunctionPatchFromUndoEntry
 */

__int64 __fastcall RtlApplyHotPatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        char a6,
        unsigned int *a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        unsigned int a14,
        unsigned int *a15,
        char a16,
        unsigned int *a17,
        unsigned int a18,
        _DWORD *a19,
        unsigned int *a20,
        char a21,
        __int16 a22,
        PRTL_BITMAP BitMapHeader,
        __int64 a24,
        __int128 *a25,
        int a26,
        int a27,
        unsigned int a28,
        unsigned int a29)
{
  unsigned int *v29; // rbx
  __int128 *v30; // r14
  unsigned int *v31; // r10
  unsigned int v32; // r11d
  __int64 v33; // r12
  int v34; // edx
  __int64 v35; // rdi
  unsigned int HotPatchSize; // ecx
  int v37; // r8d
  int v38; // r9d
  int v39; // r15d
  __int64 v40; // rax
  int v41; // r12d
  int v42; // r15d
  unsigned int v43; // edi
  char IsCodeInEcRanges; // al
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r14
  __int16 v48; // si
  __int64 result; // rax
  __int64 v50; // rax
  char *v51; // rdi
  __int64 v52; // r10
  _BYTE *v53; // rdx
  unsigned int v54; // eax
  __int64 HpatEntryAddress; // rax
  __int64 v56; // r10
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // r11
  unsigned int v60; // r11d
  __int64 v61; // rax
  __int64 v62; // r10
  ULONG i; // r8d
  _DWORD *v64; // rdx
  __int64 v65; // rax
  __int64 v66; // [rsp+28h] [rbp-A1h]
  int v67; // [rsp+38h] [rbp-91h]
  unsigned int *v68; // [rsp+58h] [rbp-71h]
  __int64 v69; // [rsp+60h] [rbp-69h]
  unsigned int *v70; // [rsp+68h] [rbp-61h]
  __int64 v71; // [rsp+70h] [rbp-59h]
  __int64 v72; // [rsp+78h] [rbp-51h]
  __int128 *v73; // [rsp+80h] [rbp-49h]
  int v74; // [rsp+88h] [rbp-41h]
  __int64 v75; // [rsp+90h] [rbp-39h]
  __int64 v76; // [rsp+98h] [rbp-31h]
  int v77; // [rsp+A0h] [rbp-29h]
  __int128 v78; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-11h]
  char v84; // [rsp+140h] [rbp+77h]
  int v85; // [rsp+160h] [rbp+97h]
  unsigned int v86; // [rsp+1E0h] [rbp+117h]

  v29 = a20;
  v30 = &v78;
  v31 = 0LL;
  v79 = 0LL;
  v32 = 0;
  a27 = 0;
  v75 = 0LL;
  v33 = a2;
  v34 = 0;
  v71 = 0LL;
  v86 = 0;
  v35 = a1;
  v70 = 0LL;
  v69 = 0LL;
  v76 = 0LL;
  a28 = 0;
  if ( a25 )
  {
    v30 = a25;
  }
  v68 = 0LL;
  HotPatchSize = 0;
  v85 = 0;
  v74 = 0;
  v73 = v30;
  a29 = 0;
  v78 = 0LL;
  if ( a20 )
  {
    HotPatchSize = RtlGetHotPatchSize(a19);
    a29 = HotPatchSize;
  }
  v37 = a21 & 1;
  v38 = a21 & 2;
  while ( v29 )
  {
    v39 = *v29;
    if ( !*v29 )
    {
      break;
    }
    v40 = 0LL;
    v72 = 0LL;
    v84 = 0;
    if ( v39 < 0 )
    {
      if ( !v38 )
      {
        goto LABEL_14;
      }
      v31 = a17;
      v32 = a18;
      v34 = a12;
      v75 = *((_QWORD *)v30 + 2);
      v71 = a13;
      v86 = a14;
      v70 = a15;
      v40 = a11;
      v69 = v35;
      v76 = v33;
    }
    else
    {
      if ( !v37 )
      {
        goto LABEL_14;
      }
      v34 = v33;
      v31 = a7;
      v32 = a8;
      v71 = a3;
      v75 = *((_QWORD *)v30 + 1);
      v86 = a4;
      v69 = a11;
      v70 = a5;
      v40 = v35;
      v76 = a12;
      v84 = 1;
    }
    v74 = v34;
    v72 = v40;
    v85 = v32;
    v68 = v31;
LABEL_14:
    v41 = *v29 & 0xFFF;
    if ( v40 )
    {
      v42 = v39 & 0xFC000;
      ++v29;
      v77 = v34 - v40;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v41 )
          {
            v35 = a1;
            v34 = v74;
            v37 = a21 & 1;
            v38 = a21 & 2;
            goto LABEL_16;
          }
          v43 = *v29;
          IsCodeInEcRanges = RtlIsCodeInEcRanges(*v29, v31, v32);
          v47 = *(_QWORD *)v30;
          v48 = -21916;
          if ( !IsCodeInEcRanges )
          {
            v48 = a22;
          }
          if ( !v47 )
          {
            break;
          }
          RtlpDetermineHotPatchExtent(v42, v48, (unsigned int *)&a27, (int *)&a28, v66);
          LODWORD(v66) = v42;
          result = guard_dispatch_icall_no_overrides(v75, v43 + a27, v29[1], a28);
          if ( (int)result < 0 )
          {
            return result;
          }
          HotPatchSize = a29;
          --v41;
          v30 = v73;
          v31 = v68;
          v32 = v85;
          v29 += a29;
          if ( v42 == 114688 )
          {
            if ( v70 )
            {
              ++*v70;
            }
            HotPatchSize = a29;
          }
        }
        v50 = v29[1];
        v51 = (char *)(v72 + *v29);
        v52 = v50 + v76;
        switch ( v42 )
        {
          case 114688:
            v53 = 0LL;
            if ( a29 != 2 )
            {
              v53 = v29 + 2;
            }
            v54 = RtlpCheckFunctionPatchAppliedInOriginalImage(v51, v53, v45, v46, v71);
            if ( v54 == -1 )
            {
              return 3221225496LL;
            }
            if ( v54 == -2 )
            {
              if ( *v70 >= v86 )
              {
                return 3221226668LL;
              }
              HpatEntryAddress = RtlGetHpatEntryAddress(v71, *v70);
              RtlPopulateHpatEntry(
                HpatEntryAddress,
                (_QWORD *)(HpatEntryAddress + 4096),
                v56,
                HpatEntryAddress + v77,
                v72,
                0,
                v67,
                v48,
                a21);
              if ( a24 && v84 )
              {
                *(_DWORD *)(a24 + 8 * v59) = *v29;
                *(_DWORD *)(a24 + 8 * v59 + 4) = *(_DWORD *)v51;
              }
              RtlpApplyFunctionPatch(v51, v74 + *v29, v57, v58, v58);
              ++*v70;
            }
            else
            {
              if ( v54 >= v86 )
              {
                return 3221225496LL;
              }
              v61 = RtlGetHpatEntryAddress(v71, v54);
              *(_QWORD *)(v61 + 4096) = v62;
            }
            if ( BitMapHeader && v84 )
            {
              *((_BYTE *)BitMapHeader->Buffer + ((unsigned __int64)v60 >> 3)) |= 1 << (v60 & 7);
            }
            break;
          case 180224:
            if ( v48 == -31132 || v48 == -21916 )
            {
              *(_QWORD *)v51 = v52;
            }
            else
            {
              *(_DWORD *)v51 = v52;
            }
            break;
          case 376832:
            if ( v48 == -31132 || v48 == -21916 )
            {
              *(_QWORD *)v51 = *(_QWORD *)(v69 + v50);
            }
            else
            {
              *(_DWORD *)v51 = *(_DWORD *)(v69 + v50);
            }
            break;
          case 491520:
            if ( a9 == -1 )
            {
              return 3221225520LL;
            }
            if ( a9 && *(_BYTE *)(a9 + v50) == 0xFF )
            {
              *(_QWORD *)v51 += *(_QWORD *)(8 * v50);
            }
            break;
        }
        HotPatchSize = a29;
        --v41;
        v30 = v73;
        v31 = v68;
        v32 = v85;
        v29 += a29;
      }
    }
    v29 += v41 * HotPatchSize + 1;
LABEL_16:
    v33 = a2;
  }
  if ( BitMapHeader )
  {
    for ( i = RtlFindClearBitsAndSet(BitMapHeader, 1u, 0); i != -1; i = RtlFindClearBitsAndSet(BitMapHeader, 1u, i) )
    {
      v64 = (_DWORD *)(a24 + 8LL * i);
      v65 = (unsigned int)*v64;
      if ( (_DWORD)v65 )
      {
        RtlpRevertFunctionPatchFromUndoEntry((_DWORD *)(v35 + v65), v64);
      }
    }
  }
  return 0LL;
}
