/*
 * XREFs of PsspCaptureVaSpaceInformation2
 * Callers:
 *     PsspCaptureVaSpaceInformation
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateSection
 *     NtUnmapViewOfSection
 *     PsspCaptureImageInformation
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall PsspCaptureVaSpaceInformation2(
        __int64 a1,
        void *a2,
        int (__fastcall *a3)(__int64, unsigned __int64, _QWORD, __int128 *, __int64, _QWORD),
        __int64 a4,
        __int16 a5)
{
  int (__fastcall *v5)(__int64, unsigned __int64, _QWORD, __int128 *, __int64, _QWORD); // rax
  int v6; // r15d
  unsigned __int64 v8; // rdi
  unsigned int v9; // esi
  unsigned int v10; // r14d
  unsigned __int64 v11; // rbx
  char v12; // r12
  unsigned __int64 v13; // rcx
  int v14; // edx
  unsigned __int64 v15; // rcx
  NTSTATUS result; // eax
  int v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // edx
  NTSTATUS v20; // edi
  unsigned int v21; // r13d
  unsigned __int64 v22; // r15
  _OWORD *v23; // rdi
  unsigned int v24; // r14d
  unsigned int v25; // edx
  unsigned int v26; // eax
  unsigned __int16 *v27; // rsi
  unsigned int v28; // ecx
  unsigned int v29; // eax
  __int64 v30; // rcx
  bool v31; // cf
  __int16 v32; // ax
  int v33; // eax
  size_t v34; // r8
  unsigned __int16 v35; // r15
  __int64 v36; // [rsp+58h] [rbp-61h] BYREF
  int v37; // [rsp+60h] [rbp-59h]
  PVOID BaseAddress; // [rsp+68h] [rbp-51h] BYREF
  HANDLE SectionHandle; // [rsp+70h] [rbp-49h] BYREF
  __int128 v40; // [rsp+78h] [rbp-41h] BYREF
  __int128 v41; // [rsp+88h] [rbp-31h]
  __int128 v42; // [rsp+98h] [rbp-21h]
  ULONG_PTR ViewSize; // [rsp+A8h] [rbp-11h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+B0h] [rbp-9h] BYREF
  _OWORD v45[5]; // [rsp+B8h] [rbp-1h] BYREF
  int v50; // [rsp+138h] [rbp+7Fh]

  v5 = a3;
  v6 = a5 & 0x1000;
  v36 = 0LL;
  v50 = v6;
  v45[0] = 0LL;
  SectionHandle = 0LL;
  v8 = 0LL;
  MaximumSize.QuadPart = 0LL;
  v9 = 0;
  BaseAddress = 0LL;
  v10 = 0;
  ViewSize = 0LL;
  LODWORD(v11) = 0;
  v12 = 0;
  while ( 1 )
  {
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    if ( v5(a4, v8, 0LL, &v40, 48LL, 0LL) < 0 )
    {
      break;
    }
    v13 = v40;
    if ( (_QWORD)v40 != v8 )
    {
      return STATUS_INVALID_ADDRESS;
    }
    if ( DWORD2(v42) == 0x1000000 || (v14 = 0, DWORD2(v42) == 0x40000) )
    {
      v14 = 1;
    }
    v10 += v14;
    if ( v6 && !v12 && (DWORD2(v42) == 0x1000000 || DWORD2(v42) == 0x40000) )
    {
      v36 = 0LL;
      v45[0] = 0LL;
      v17 = a3(a4, v8, 2LL, v45, 16LL, &v36);
      if ( v17 >= 0 || v17 == -2147483643 || v17 == -1073741820 || v17 == -1073741789 )
      {
        v18 = v36;
        if ( HIDWORD(v36) )
        {
          v18 = 0;
          v36 = 0LL;
        }
      }
      else
      {
        v18 = v36;
      }
      if ( v18 > 0x10 && (v17 >= 0 || v17 == -2147483643 || v17 == -1073741820 || v17 == -1073741789) )
      {
        v19 = (v18 - 5) & 0xFFFFFFF8;
      }
      else
      {
        v19 = 8;
      }
      v13 = v40;
      if ( v19 + (unsigned int)v11 < (unsigned int)v11 )
      {
        LODWORD(v11) = -1;
        v12 = 1;
      }
      else
      {
        LODWORD(v11) = v19 + v11;
      }
    }
    ++v9;
    v8 = v13 + *((_QWORD *)&v41 + 1);
    if ( v13 + *((_QWORD *)&v41 + 1) < v13 )
    {
      break;
    }
    v5 = a3;
  }
  v15 = 72LL * v9;
  if ( v15 > 0xFFFFFFFF )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  if ( v12 )
  {
    v11 = 8LL * v10;
    if ( v11 > 0xFFFFFFFF )
    {
      return STATUS_INTEGER_OVERFLOW;
    }
  }
  else if ( v6 )
  {
    if ( (int)v11 + 16 < (unsigned int)v11 )
    {
      return STATUS_INTEGER_OVERFLOW;
    }
    LODWORD(v11) = v11 + 16;
  }
  if ( (_DWORD)v11 )
  {
    if ( (int)v11 + (int)v15 < (unsigned int)v15 )
    {
      return STATUS_INTEGER_OVERFLOW;
    }
    LODWORD(v15) = v11 + v15;
  }
  MaximumSize.QuadPart = (unsigned int)v15;
  result = NtCreateSection(&SectionHandle, 0xF0007u, &stru_18017D190, &MaximumSize, 4u, 0x8000000u, 0LL);
  if ( result >= 0 )
  {
    BaseAddress = 0LL;
    ViewSize = 0LL;
    v20 = ZwMapViewOfSection(
            SectionHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &BaseAddress,
            0LL,
            0LL,
            0LL,
            &ViewSize,
            ViewShare,
            0,
            4u);
    if ( v20 < 0 )
    {
      NtClose(SectionHandle);
      return v20;
    }
    v21 = ViewSize;
    v22 = 0LL;
    v23 = BaseAddress;
    v24 = 0;
    v37 = 0;
    while ( 1 )
    {
      if ( v24 + 72 < v24 || v24 + 72 > v21 || (v40 = 0LL, v41 = 0LL, v42 = 0LL, a3(a4, v22, 0LL, &v40, 48LL, 0LL) < 0) )
      {
LABEL_24:
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
        *(_DWORD *)(a1 + 912) = v37;
        *(_QWORD *)(a1 + 920) = SectionHandle;
        *(_DWORD *)(a1 + 916) = v24;
        *(_QWORD *)(a1 + 928) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        return 0;
      }
      if ( (_QWORD)v40 != v22 )
      {
        return STATUS_INVALID_ADDRESS;
      }
      memset_thunk_772440563353939046(v23, 0, 0x48uLL);
      v25 = 72;
      *v23 = v40;
      *((_DWORD *)v23 + 4) = v41;
      *((_QWORD *)v23 + 3) = *((_QWORD *)&v41 + 1);
      *((_QWORD *)v23 + 4) = v42;
      *((_DWORD *)v23 + 10) = DWORD2(v42);
      if ( v50 )
      {
        if ( DWORD2(v42) == 0x1000000 )
        {
          PsspCaptureImageInformation((__int64)(v23 + 3), a2, *((char **)&v40 + 1));
        }
        else if ( DWORD2(v42) != 0x40000 )
        {
          goto LABEL_57;
        }
        v26 = v24 + 76;
        if ( v24 + 76 < v24 || v26 > v21 )
        {
          goto LABEL_24;
        }
        if ( v12 )
        {
          goto LABEL_55;
        }
        v28 = v24 + 92;
        if ( v24 + 92 < v26 || v28 > v21 )
        {
          v12 = 1;
LABEL_55:
          v27 = (unsigned __int16 *)v23 + 36;
LABEL_56:
          LODWORD(v11) = v11 - 2;
          *v27 = 0;
          v25 = 80;
          goto LABEL_57;
        }
        v27 = (unsigned __int16 *)v23 + 36;
        v29 = v21 - v28;
        if ( v21 - v28 >= (unsigned int)v11 )
        {
          v29 = v11;
        }
        v30 = v29;
        *v27 = 0;
        v31 = v29 < 0xFFFF;
        v32 = -1;
        if ( v31 )
        {
          v32 = v30;
        }
        *((_WORD *)v23 + 37) = v32;
        *((_QWORD *)v23 + 10) = (char *)v23 + 88;
        v36 = 0LL;
        v33 = a3(a4, v22, 2LL, (_OWORD *)((char *)v23 + 72), v30, &v36);
        if ( (v33 >= 0 || v33 == -1073741820 || v33 == -1073741789 || v33 == -2147483643) && HIDWORD(v36) || v33 < 0 )
        {
          v12 = 0;
          goto LABEL_56;
        }
        v34 = *v27;
        if ( v34 + 2 > 0xFFFF )
        {
          v35 = 0;
        }
        else
        {
          v35 = v34 + 2;
          memmove((char *)v23 + 74, *((const void **)v23 + 10), v34);
          *(_WORD *)((char *)v23 + *v27 + 74) = 0;
        }
        *v27 = v35;
        LODWORD(v11) = v11 - ((v35 + 9) & 0xFFFFFFF8);
        v25 = (v35 + 81) & 0xFFFFFFF8;
        v12 = 0;
      }
LABEL_57:
      v24 += v25;
      ++v37;
      v22 = v40 + *((_QWORD *)&v41 + 1);
      if ( (_QWORD)v40 + *((_QWORD *)&v41 + 1) < (unsigned __int64)v40 )
      {
        goto LABEL_24;
      }
      v23 = (_OWORD *)((char *)v23 + v25);
    }
  }
  return result;
}
