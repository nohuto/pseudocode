/*
 * XREFs of ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 * Callers:
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 * Callees:
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?bDeleteLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?ResetHeap@UMPDOBJ@@QEAAXXZ
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ulGetMaxSize@UMPDOBJ@@QEBAKXZ
 *     ?UMPDAllocUserMem@UMPDOBJ@@QEAAPEAXK@Z
 *     __security_check_cookie
 *     Feature_3674973499__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

__int64 __fastcall UMPDOBJ::bSendLargeBitmap(UMPDOBJ *this, struct _SURFOBJ *a2, int *a3)
{
  unsigned int v6; // edi
  char *v7; // r15
  unsigned int MaxSize; // eax
  ULONG v9; // eax
  ULONG cjBits; // esi
  PVOID *p_pvBits; // r12
  unsigned int v12; // edx
  char *v13; // rax
  char *KernelPtr; // rax
  __int64 v15; // rax
  UMPDOBJ *v16; // rcx
  struct _SURFOBJ *v17; // rdx
  __int64 v18; // rax
  size_t v20; // [rsp+20h] [rbp-128h]
  unsigned int v21; // [rsp+30h] [rbp-118h]
  ULONG v22; // [rsp+38h] [rbp-110h]
  __int64 v23; // [rsp+40h] [rbp-108h] BYREF
  void *Src; // [rsp+48h] [rbp-100h]
  char *v25; // [rsp+50h] [rbp-F8h]
  PVOID *v26; // [rsp+58h] [rbp-F0h]
  UMPDOBJ *v27; // [rsp+60h] [rbp-E8h]
  struct _SURFOBJ *v28; // [rsp+68h] [rbp-E0h]
  int *v29; // [rsp+70h] [rbp-D8h]
  struct _SURFOBJ v30; // [rsp+80h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-78h] BYREF
  __int128 v32; // [rsp+E0h] [rbp-68h]
  __int128 v33; // [rsp+F0h] [rbp-58h]

  v27 = this;
  v28 = a2;
  v29 = a3;
  v23 = 0LL;
  v21 = 0;
  v6 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v7 = (char *)UMPDOBJ::UMPDAllocUserMem(this, a2->cjBits);
  v25 = v7;
  if ( v7 )
  {
    DWORD1(v31) = 118;
    LOBYTE(v31) = 0;
    *(_QWORD *)&v32 = *(_QWORD *)this;
    *(_QWORD *)&v33 = v7;
    MaxSize = UMPDOBJ::ulGetMaxSize(this);
    if ( MaxSize >= 0x38 )
    {
      v9 = MaxSize - 56;
      v22 = v9;
      cjBits = a2->cjBits;
      p_pvBits = &a2->pvBits;
      v26 = &a2->pvBits;
      Src = a2->pvBits;
      while ( cjBits )
      {
        v12 = cjBits;
        if ( cjBits > v9 )
        {
          v12 = v9;
        }
        DWORD2(v33) = v12;
        v13 = UMPDOBJ::_AllocUserMem(this, v12, 0);
        *((_QWORD *)&v32 + 1) = v13;
        if ( !v13 )
        {
          break;
        }
        KernelPtr = UMPDOBJ::GetKernelPtr((char **)this, v13);
        memmove(KernelPtr, Src, DWORD2(v33));
        LODWORD(v20) = 8;
        if ( (unsigned int)UMPDOBJ::Thunk(this, &v31, 0x30u, &v23, v20) == -1 || !v23 )
        {
          break;
        }
        v21 += DWORD2(v33);
        cjBits -= DWORD2(v33);
        *(_QWORD *)&v33 = &v7[v21];
        Src = (char *)*p_pvBits + v21;
        UMPDOBJ::ResetHeap(this);
        v9 = v22;
      }
      if ( (unsigned int)Feature_3674973499__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !cjBits )
        {
          v18 = (unsigned int)(LODWORD(a2->pvScan0) - *(_DWORD *)p_pvBits);
          *p_pvBits = v7;
          a2->pvScan0 = &v7[v18];
          goto LABEL_13;
        }
        memset_0(&v30, 0, sizeof(v30));
        v30.pvBits = v7;
        UMPDOBJ::ResetHeap(this);
        v17 = &v30;
      }
      else
      {
        v15 = (unsigned int)(LODWORD(a2->pvScan0) - *(_DWORD *)p_pvBits);
        *p_pvBits = v7;
        a2->pvScan0 = &v7[v15];
        if ( !cjBits )
        {
LABEL_13:
          v6 = 1;
          *a3 = 1;
          return v6;
        }
        UMPDOBJ::ResetHeap(this);
        v17 = a2;
      }
      UMPDOBJ::bDeleteLargeBitmaps(v16, v17, 0LL, 0LL);
      return v6;
    }
  }
  return 0LL;
}
