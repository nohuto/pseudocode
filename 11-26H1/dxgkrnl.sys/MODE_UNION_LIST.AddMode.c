/*
 * XREFs of ?AddMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@I@Z
 * Callers:
 *     ?AddUniqueMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall MODE_UNION_LIST::AddMode(
        MODE_UNION_LIST *this,
        const struct _D3DKMT_DISPLAYMODE *a2,
        unsigned int a3)
{
  unsigned int v4; // ecx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r8d
  __int64 result; // rax
  SIZE_T v11; // rax
  PVOID v12; // rsi
  const void *v13; // rdx
  bool v14; // zf
  SIZE_T v15; // rax
  PVOID v16; // rax
  PVOID v17; // rsi
  const void *v18; // rdx
  __int64 v19; // rax
  const wchar_t *v20; // r9
  void *v21; // rcx
  void *v22; // rcx

  ++*((_DWORD *)this + 4);
  v4 = *((_DWORD *)this + 6);
  v6 = a3;
  if ( *((_DWORD *)this + 4) <= v4 )
  {
    goto LABEL_2;
  }
  v11 = 44LL * (v4 + 500);
  if ( !is_mul_ok(v4 + 500, 0x2CuLL) )
  {
    v11 = -1LL;
  }
  v12 = operator new[](v11, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v12 )
  {
    v13 = (const void *)*((_QWORD *)this + 1);
    if ( v13 )
    {
      memmove(v12, v13, 44LL * *((unsigned int *)this + 6));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 1));
    }
    v14 = *((_BYTE *)this + 28) == 0;
    *((_QWORD *)this + 1) = v12;
    if ( v14 )
    {
      goto LABEL_19;
    }
    v15 = 4LL * (unsigned int)(*((_DWORD *)this + 6) + 500);
    if ( !is_mul_ok((unsigned int)(*((_DWORD *)this + 6) + 500), 4uLL) )
    {
      v15 = -1LL;
    }
    v16 = operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
    v17 = v16;
    if ( v16 )
    {
      v18 = (const void *)*((_QWORD *)this + 4);
      if ( v18 )
      {
        memmove(v16, v18, 4LL * *((unsigned int *)this + 6));
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 4));
      }
      *((_QWORD *)this + 4) = v17;
LABEL_19:
      *((_DWORD *)this + 6) += 500;
LABEL_2:
      v7 = 44LL * (unsigned int)(*((_DWORD *)this + 4) - 1);
      v8 = *((_QWORD *)this + 1);
      *(_OWORD *)(v7 + v8) = *(_OWORD *)&a2->Width;
      *(_OWORD *)(v7 + v8 + 16) = *(_OWORD *)&a2->RefreshRate.Numerator;
      *(_OWORD *)(v7 + v8 + 28) = *(_OWORD *)&a2->DisplayOrientation;
      if ( *((_BYTE *)this + 28) )
      {
        v9 = ~(_DWORD)v6 + *((_DWORD *)this + 4);
        if ( v9 > 0 )
        {
          memmove(
            (void *)(*((_QWORD *)this + 4) + 4 * v6 + 4),
            (const void *)(*((_QWORD *)this + 4) + 4 * v6),
            4LL * v9);
        }
        *(_DWORD *)(*((_QWORD *)this + 4) + 4 * v6) = *((_DWORD *)this + 4) - 1;
      }
      return 0LL;
    }
    WdLogSingleEntry0(6LL);
    v19 = 1921LL;
    v20 = L"unable to allocate memory for display mode index.";
  }
  else
  {
    WdLogSingleEntry0(6LL);
    v19 = 1893LL;
    v20 = L"unable to allocate memory for display mode list.";
  }
  WdLogGlobalForLineNumber = v19;
  DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v20, v19, 0LL, 0LL, 0LL, 0LL);
  v21 = (void *)*((_QWORD *)this + 4);
  if ( v21 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
    *((_QWORD *)this + 4) = 0LL;
  }
  v22 = (void *)*((_QWORD *)this + 1);
  if ( v22 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v22);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_DWORD *)this + 4) = 0;
  result = 3221225495LL;
  *((_DWORD *)this + 6) = 0;
  return result;
}
