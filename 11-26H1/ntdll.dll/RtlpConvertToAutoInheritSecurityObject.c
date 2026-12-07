/*
 * XREFs of RtlpConvertToAutoInheritSecurityObject
 * Callers:
 *     RtlConvertToAutoInheritSecurityObject
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpConvertAclToAutoInherit
 *     RtlValidSecurityDescriptor
 */

__int64 __fastcall RtlpConvertToAutoInheritSecurityObject(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        _DWORD *a6)
{
  _DWORD *Heap_0; // r15
  int v10; // edi
  __int16 v11; // si
  unsigned __int8 *v12; // r13
  void *v13; // rax
  void *v14; // rax
  _WORD *v15; // r8
  _WORD *v16; // rax
  ACL *v17; // rdx
  ACL *v18; // rcx
  int v19; // esi
  __int16 v20; // cx
  __int64 v21; // rax
  __int16 v22; // di
  unsigned __int16 *v23; // rcx
  _WORD *v24; // r8
  _WORD *v25; // rax
  ACL *v26; // rdx
  ACL *v27; // rcx
  __int16 v28; // di
  unsigned int v29; // r13d
  unsigned int v30; // edx
  unsigned int v31; // r14d
  unsigned int v32; // ebx
  int v33; // r12d
  char *v34; // rsi
  int v35; // r14d
  char *v36; // rdi
  unsigned __int8 *v37; // rdx
  unsigned __int8 *v38; // rcx
  HANDLE v39; // rbx
  char v41; // [rsp+50h] [rbp-30h]
  int v42; // [rsp+54h] [rbp-2Ch] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-28h] BYREF
  void *Src; // [rsp+60h] [rbp-20h] BYREF
  void *v45; // [rsp+68h] [rbp-18h]
  HANDLE HeapHandle; // [rsp+70h] [rbp-10h]
  void *v47; // [rsp+78h] [rbp-8h]
  char v48; // [rsp+C8h] [rbp+48h]

  Heap_0 = 0LL;
  Src = 0LL;
  BaseAddress = 0LL;
  v42 = 0;
  HeapHandle = NtCurrentPeb()->ProcessHeap;
  if ( !RtlValidSecurityDescriptor((PSECURITY_DESCRIPTOR)a2) )
  {
    goto LABEL_2;
  }
  v11 = *(_WORD *)(a2 + 2);
  if ( v11 >= 0 )
  {
    v12 = *(unsigned __int8 **)(a2 + 8);
  }
  else
  {
    if ( !*(_DWORD *)(a2 + 4) )
    {
LABEL_2:
      v10 = -1073741703;
      goto LABEL_107;
    }
    v12 = (unsigned __int8 *)(a2 + *(unsigned int *)(a2 + 4));
  }
  v47 = v12;
  if ( !v12 )
  {
    goto LABEL_2;
  }
  v41 = 0;
  if ( v11 >= 0 )
  {
    v13 = *(void **)(a2 + 16);
  }
  else
  {
    if ( !*(_DWORD *)(a2 + 8) )
    {
      v45 = 0LL;
      goto LABEL_14;
    }
    v13 = (void *)(a2 + *(unsigned int *)(a2 + 8));
  }
  v45 = v13;
LABEL_14:
  if ( (v11 & 0x10) != 0 )
  {
    if ( v11 >= 0 )
    {
      v14 = *(void **)(a2 + 24);
    }
    else
    {
      if ( !*(_DWORD *)(a2 + 12) )
      {
        goto LABEL_43;
      }
      v14 = (void *)(a2 + *(unsigned int *)(a2 + 12));
    }
    if ( v14 )
    {
      if ( (v11 & 0x800) != 0 || (v11 & 0x2000) != 0 || !a1 )
      {
        Src = v14;
        LOWORD(v19) = v11 & 0x2010 | 0x800;
        goto LABEL_51;
      }
      if ( v11 >= 0 )
      {
        v15 = *(_WORD **)(a2 + 16);
        v16 = *(_WORD **)(a2 + 8);
        v17 = *(ACL **)(a2 + 24);
      }
      else
      {
        if ( *(_DWORD *)(a2 + 8) )
        {
          v15 = (_WORD *)(a2 + *(unsigned int *)(a2 + 8));
        }
        else
        {
          v15 = 0LL;
        }
        if ( *(_DWORD *)(a2 + 4) )
        {
          v16 = (_WORD *)(a2 + *(unsigned int *)(a2 + 4));
        }
        else
        {
          v16 = 0LL;
        }
        if ( *(_DWORD *)(a2 + 12) )
        {
          v17 = (ACL *)(a2 + *(unsigned int *)(a2 + 12));
        }
        else
        {
          v17 = 0LL;
        }
      }
      if ( (*(_BYTE *)(a1 + 2) & 0x10) == 0 )
      {
        goto LABEL_37;
      }
      if ( *(__int16 *)(a1 + 2) >= 0 )
      {
        v18 = *(ACL **)(a1 + 24);
        goto LABEL_40;
      }
      if ( *(_DWORD *)(a1 + 12) )
      {
        v18 = (ACL *)(a1 + *(unsigned int *)(a1 + 12));
      }
      else
      {
LABEL_37:
        v18 = 0LL;
      }
LABEL_40:
      v10 = RtlpConvertAclToAutoInherit(v18, v17, a4, a5, v16, v15, a6, &Src, &v42);
      if ( v10 < 0 )
      {
        goto LABEL_107;
      }
      v41 = 1;
      v19 = ((v42 & 8) != 0 ? 48 : 16) | ((v42 & 0x400) != 0 ? 0x800 : 0) | ((v42 & 0x1000) != 0 ? 0x2000 : 0);
      goto LABEL_51;
    }
  }
LABEL_43:
  v20 = v11 & 0x2010;
  LOWORD(v19) = v11 & 0x2010 | 0x800;
  if ( a1 && (*(_BYTE *)(a1 + 2) & 0x10) != 0 )
  {
    if ( *(__int16 *)(a1 + 2) >= 0 )
    {
      v21 = *(_QWORD *)(a1 + 24);
    }
    else
    {
      if ( !*(_DWORD *)(a1 + 12) )
      {
        goto LABEL_51;
      }
      v21 = a1 + *(unsigned int *)(a1 + 12);
    }
    if ( v21 )
    {
      LOWORD(v19) = v20 | 0x2800;
    }
  }
LABEL_51:
  v22 = *(_WORD *)(a2 + 2);
  v48 = 0;
  if ( (v22 & 4) == 0 )
  {
    goto LABEL_80;
  }
  if ( v22 < 0 )
  {
    if ( *(_DWORD *)(a2 + 16) )
    {
      v23 = (unsigned __int16 *)(a2 + *(unsigned int *)(a2 + 16));
      goto LABEL_56;
    }
LABEL_80:
    v28 = *(_WORD *)(a2 + 2) & 4 | 0x1400;
    goto LABEL_81;
  }
  v23 = *(unsigned __int16 **)(a2 + 32);
LABEL_56:
  if ( !v23 )
  {
    goto LABEL_80;
  }
  if ( (v22 & 0x400) != 0 || (v22 & 0x1000) != 0 || !a1 )
  {
    BaseAddress = v23;
    v28 = v22 & 0x1004 | 0x400;
LABEL_82:
    v29 = (4 * v12[1] + 11) & 0xFFFFFFFC;
    if ( v45 )
    {
      v30 = (4 * *((unsigned __int8 *)v45 + 1) + 11) & 0xFFFFFFFC;
    }
    else
    {
      v30 = 0;
    }
    if ( Src )
    {
      v31 = (*((unsigned __int16 *)Src + 1) + 3) & 0xFFFFFFFC;
    }
    else
    {
      v31 = 0;
    }
    if ( v23 )
    {
      v32 = (v23[1] + 3) & 0xFFFFFFFC;
    }
    else
    {
      v32 = 0;
    }
    Heap_0 = RtlAllocateHeap_0(HeapHandle, NtdllBaseTag + 1310720, v29 + v30 + 20 + v32 + v31);
    if ( Heap_0 )
    {
      *(_OWORD *)Heap_0 = 0LL;
      Heap_0[4] = 0;
      *((_WORD *)Heap_0 + 1) |= (unsigned __int16)v19 | 0x8000;
      *(_BYTE *)Heap_0 = 1;
      if ( Src )
      {
        memmove(Heap_0 + 5, Src, *((unsigned __int16 *)Src + 1));
        v33 = 20;
        v34 = (char *)Heap_0 + v31;
      }
      else
      {
        v33 = 0;
        v34 = (char *)Heap_0;
      }
      Heap_0[3] = v33;
      *((_WORD *)Heap_0 + 1) |= v28;
      if ( BaseAddress )
      {
        memmove(v34 + 20, BaseAddress, *((unsigned __int16 *)BaseAddress + 1));
        v35 = (_DWORD)v34 + 20 - (_DWORD)Heap_0;
        v36 = &v34[v32];
      }
      else
      {
        v35 = 0;
        v36 = v34;
      }
      v37 = (unsigned __int8 *)v47;
      Heap_0[4] = v35;
      memmove(v36 + 20, v37, 4LL * v37[1] + 8);
      v38 = (unsigned __int8 *)v45;
      Heap_0[1] = (_DWORD)v36 + 20 - (_DWORD)Heap_0;
      if ( v38 )
      {
        memmove(&v36[v29 + 20], v38, 4LL * v38[1] + 8);
        Heap_0[2] = (_DWORD)v36 + v29 + 20 - (_DWORD)Heap_0;
      }
      v10 = 0;
    }
    else
    {
      v10 = -1073741801;
    }
    v39 = HeapHandle;
    if ( v48 )
    {
      RtlFreeHeap_0(HeapHandle, 0, BaseAddress);
    }
    goto LABEL_105;
  }
  if ( v22 >= 0 )
  {
    v24 = *(_WORD **)(a2 + 16);
    v25 = *(_WORD **)(a2 + 8);
    v26 = *(ACL **)(a2 + 32);
  }
  else
  {
    if ( *(_DWORD *)(a2 + 8) )
    {
      v24 = (_WORD *)(a2 + *(unsigned int *)(a2 + 8));
    }
    else
    {
      v24 = 0LL;
    }
    if ( *(_DWORD *)(a2 + 4) )
    {
      v25 = (_WORD *)(a2 + *(unsigned int *)(a2 + 4));
    }
    else
    {
      v25 = 0LL;
    }
    if ( *(_DWORD *)(a2 + 16) )
    {
      v26 = (ACL *)(a2 + *(unsigned int *)(a2 + 16));
    }
    else
    {
      v26 = 0LL;
    }
  }
  if ( (*(_BYTE *)(a1 + 2) & 4) == 0 )
  {
    goto LABEL_74;
  }
  if ( *(__int16 *)(a1 + 2) >= 0 )
  {
    v27 = *(ACL **)(a1 + 32);
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 16) )
    {
LABEL_74:
      v27 = 0LL;
      goto LABEL_77;
    }
    v27 = (ACL *)(a1 + *(unsigned int *)(a1 + 16));
  }
LABEL_77:
  v10 = RtlpConvertAclToAutoInherit(v27, v26, a4, a5, v25, v24, a6, &BaseAddress, &v42);
  if ( v10 >= 0 )
  {
    v48 = 1;
    v28 = v42 & 0x1408 | 4;
LABEL_81:
    v23 = (unsigned __int16 *)BaseAddress;
    goto LABEL_82;
  }
  v39 = HeapHandle;
LABEL_105:
  if ( v41 )
  {
    RtlFreeHeap_0(v39, 0, Src);
  }
LABEL_107:
  *a3 = Heap_0;
  return (unsigned int)v10;
}
