/*
 * XREFs of MiPerformFixups
 * Callers:
 *     MiRelocateImagePfn
 *     MiRevertRelocatedImagePfn
 *     MiRevertRelocations
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 *     MiApplyCompressedFixups
 *     MiApplyDynamicRelocationFixups
 *     MiApplyRawFixups
 *     MiApplyStraddleFixups
 *     MiGetSystemRegionType
 *     MiIsRetpolineEnabled
 *     MmIsUserAddress
 *     RtlApplyFunctionOverrideFixups
 */

__int64 __fastcall MiPerformFixups(
        ULONG_PTR BugCheckParameter3,
        __int64 *BugCheckParameter2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 result; // rax
  unsigned int v9; // esi
  ULONG_PTR v10; // r10
  __int64 v11; // r12
  __int64 v12; // rax
  __int128 *v13; // rdx
  char v14; // r9
  const struct _RTL_FUNCTION_OVERRIDE_INFORMATION *v15; // r8
  unsigned int *v16; // rbp
  unsigned __int64 v17; // rdi
  bool v18; // r13
  gsl::details *v19; // rcx
  __int64 v20; // rcx
  int v21; // r15d
  char *v22; // rdi
  int v23; // ecx
  __int64 v24; // r8
  unsigned int v25; // edx
  __int64 v26; // rcx
  char v27; // bp
  char v28; // al
  char v29; // r9
  char v30; // bp
  __int128 v31; // xmm2
  __int64 v32; // xmm1_8
  __int128 v33; // xmm0
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // [rsp+30h] [rbp-98h]
  int v37; // [rsp+34h] [rbp-94h]
  const struct _RTL_FUNCTION_OVERRIDE_INFORMATION *v38; // [rsp+38h] [rbp-90h]
  __int128 *v39; // [rsp+40h] [rbp-88h]
  unsigned int *v40; // [rsp+48h] [rbp-80h]
  __int64 v41; // [rsp+50h] [rbp-78h]
  __int128 v42; // [rsp+58h] [rbp-70h] BYREF
  __int64 v43; // [rsp+68h] [rbp-60h]
  __int64 v44; // [rsp+70h] [rbp-58h]
  __int128 v45; // [rsp+78h] [rbp-50h]
  __int64 v46; // [rsp+88h] [rbp-40h]
  int v47; // [rsp+D0h] [rbp+8h]
  char v49; // [rsp+E0h] [rbp+18h]
  unsigned int v50; // [rsp+F8h] [rbp+30h]

  result = BugCheckParameter2[12];
  v9 = a3;
  v10 = (ULONG_PTR)BugCheckParameter2;
  if ( (a6 & 1) != 0 )
  {
    result &= 0xFFFFFFFFFFFFFFF8uLL;
    v11 = *(_QWORD *)(result + 32);
    if ( a3 < *(_DWORD *)(v11 + 56) )
    {
      v12 = *BugCheckParameter2;
      v13 = *(__int128 **)(v11 + 88);
      v14 = a6 & 0xFE;
      v15 = *(const struct _RTL_FUNCTION_OVERRIDE_INFORMATION **)(v11 + 96);
      v41 = v12;
      if ( a4 )
      {
        v14 = a6;
      }
      v39 = *(__int128 **)(v11 + 88);
      v49 = v14;
      v38 = *(const struct _RTL_FUNCTION_OVERRIDE_INFORMATION **)(v11 + 96);
      v36 = v14 & 4;
      v47 = v14 & 8;
      v37 = v14 & 0xC;
      result = v14 & 1;
      v50 = v14 & 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v16 = 0LL;
          v17 = 0LL;
          v18 = 0;
          v40 = 0LL;
          if ( (_DWORD)result )
          {
            result = *(_QWORD *)v11;
            v17 = *(_QWORD *)(*(_QWORD *)v11 + 8LL * v9);
            if ( v13 )
            {
              v16 = (unsigned int *)*((_QWORD *)v13 + v9 + 8);
              v40 = v16;
            }
          }
          if ( v15 )
          {
            v19 = (gsl::details *)*((unsigned int *)v15 + 8);
            if ( v9 >= (unsigned int)v19 && (result = *((unsigned int *)v15 + 9), v9 <= (unsigned int)result) )
            {
              v24 = *((_QWORD *)v15 + 3);
              v25 = result - (_DWORD)v19 + 1;
              if ( !v24 && (_DWORD)result - (_DWORD)v19 != -1
                || (result = v9 - (unsigned int)v19, (unsigned int)result >= v25) )
              {
                gsl::details::terminate(v19);
                __debugbreak();
              }
              v20 = *(_QWORD *)(v24 + 8 * result);
              v15 = v38;
              v13 = v39;
            }
            else
            {
              v20 = 0LL;
            }
            v18 = v20 != 0;
          }
          if ( v17 || v16 || v18 )
          {
            break;
          }
          BugCheckParameter3 += 4096LL;
          if ( (BugCheckParameter3 & 0xFFF) == 0 )
          {
            return result;
          }
          result = v50;
          ++v9;
        }
        v21 = v9 << 12;
        if ( v17 > 1 )
        {
          if ( *(_BYTE *)(v11 + 64) )
          {
            MiApplyCompressedFixups(v10, (_QWORD *)BugCheckParameter3, v17, a4);
          }
          else
          {
            MiApplyRawFixups(v10, BugCheckParameter3, v17, a4);
          }
          v14 = v49;
        }
        if ( (v17 & 1) != 0 )
        {
          MiApplyStraddleFixups(v11, (_BYTE *)BugCheckParameter3, v21, a4, a5, v14);
        }
        v22 = *(char **)(v41 + 32);
        if ( !v36 )
        {
          break;
        }
        if ( !v47 )
        {
          goto LABEL_32;
        }
        v22 += a5;
LABEL_24:
        if ( v16 )
        {
          v30 = v49;
          v31 = v39[1];
          v32 = *((_QWORD *)v39 + 6);
          v42 = *v39;
          v33 = v39[2];
          v46 = v32;
          v34 = v31;
          if ( a5 )
          {
            v34 = 0LL;
          }
          v44 = *((_QWORD *)&v31 + 1);
          v43 = v34;
          v45 = v33;
          if ( !MiIsRetpolineEnabled() && !v35 )
          {
            v30 = v49 | 8;
          }
          if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)v22) != 11 )
          {
            v30 |= 8u;
          }
          MiApplyDynamicRelocationFixups(BugCheckParameter3, v21, (unsigned int *)&v42, v40, v30);
        }
        if ( v18 )
        {
          v27 = 0;
          if ( MmIsUserAddress(v22) )
          {
            goto LABEL_44;
          }
          if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)v22) == 11 )
          {
            v28 = 1;
          }
          else
          {
            v27 = 1;
LABEL_44:
            v28 = 0;
          }
          v29 = v27;
          if ( v37 )
          {
            v29 = 1;
          }
          RtlApplyFunctionOverrideFixups(v38, v9, BugCheckParameter3, v29, v28);
        }
        result = v50;
        if ( v50 )
        {
          v23 = *(_DWORD *)(v11 + 60);
          if ( (v23 & 0xFFFFF000) == v21 )
          {
            v26 = v23 & 0xFFF;
            result = v50;
            if ( *(__int16 *)(v41 + 12) < 0 )
            {
              *(_DWORD *)(BugCheckParameter3 + v26) += a4;
            }
            else
            {
              *(_QWORD *)(BugCheckParameter3 + v26) += a4;
            }
          }
          else
          {
            result = v50;
          }
        }
        BugCheckParameter3 += 4096LL;
        if ( (BugCheckParameter3 & 0xFFF) == 0 )
        {
          return result;
        }
        v14 = v49;
        ++v9;
        v15 = v38;
        v10 = (ULONG_PTR)BugCheckParameter2;
        v13 = v39;
      }
      if ( !v47 )
      {
        goto LABEL_24;
      }
LABEL_32:
      v22 += a4;
      goto LABEL_24;
    }
  }
  return result;
}
