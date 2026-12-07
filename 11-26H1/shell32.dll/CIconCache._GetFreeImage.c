/*
 * XREFs of ?_GetFreeImage@CIconCache@@AEAAHXZ
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     DSA_Preallocate
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CIconCache::_GetFreeImage(CIconCache *this)
{
  int v1; // esi
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // ebp
  unsigned int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 j; // rdi
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 result; // rax
  __int64 i; // rbp
  __int64 v14; // rax
  int v15; // ecx
  int v16; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_DWORD *)this + 12);
  if ( v1 >= 0 )
  {
    v15 = *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 5), v1) + 4);
    result = (unsigned int)v1;
    *((_DWORD *)this + 12) = v15;
  }
  else
  {
    v3 = **((_DWORD **)this + 5);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() || v3 > 48 )
    {
      for ( i = 0LL; i != 6; ++i )
      {
        v16 = 0;
        v14 = Global_WindowsStorage_Untyped_rgshil(v4);
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v14 + 8 * i) + 144LL))(*(_QWORD *)(v14 + 8 * i), &v16);
        if ( v3 < v16 )
        {
          v3 = v16;
        }
      }
    }
    v5 = 0;
    v6 = v3 + 1;
    while ( v5 < 6 )
    {
      v7 = Global_WindowsStorage_Untyped_rgshil(v4);
      v8 = v5++;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v7 + 8 * v8) + 152LL))(*(_QWORD *)(v7 + 8 * v8), v6) < 0 )
      {
        goto LABEL_7;
      }
    }
    if ( v3 >= 0 )
    {
      v11 = *((_QWORD *)this + 5);
      if ( v3 < *(_DWORD *)v11 )
      {
LABEL_14:
        memcpy_0(
          (void *)(*(_QWORD *)(v11 + 8) + (unsigned int)(v3 * *(_DWORD *)(v11 + 20))),
          &unk_18072B498,
          *(unsigned int *)(v11 + 20));
        return (unsigned int)v3;
      }
      if ( (unsigned int)DSA_Preallocate(v11, v3 - *(_DWORD *)v11 + 1) )
      {
        memset_0(
          (void *)(*(_QWORD *)(v11 + 8) + (unsigned int)(*(_DWORD *)(v11 + 20) * *(_DWORD *)v11)),
          0,
          (unsigned int)(*(_DWORD *)(v11 + 20) * (v3 - *(_DWORD *)v11)));
        *(_DWORD *)v11 = v6;
        goto LABEL_14;
      }
    }
LABEL_7:
    for ( j = 0LL; j != 6; ++j )
    {
      v10 = Global_WindowsStorage_Untyped_rgshil(v4);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v10 + 8 * j) + 152LL))(
        *(_QWORD *)(v10 + 8 * j),
        (unsigned int)v3);
    }
    return (unsigned int)v1;
  }
  return result;
}
