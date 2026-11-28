/*
 * XREFs of ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180034AB0
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18003440C (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     DSA_Preallocate @ 0x180034CC8 (DSA_Preallocate.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconCache::_GetFreeImage(CIconCache *this)
{
  int v1; // esi
  int v3; // ebx
  int v4; // ebp
  unsigned int v5; // r14d
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 j; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 result; // rax
  __int64 i; // rbp
  __int64 v13; // rax
  int v14; // ecx
  int v15; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_DWORD *)this + 12);
  if ( v1 >= 0 )
  {
    v14 = *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 5), v1) + 4);
    result = (unsigned int)v1;
    *((_DWORD *)this + 12) = v14;
  }
  else
  {
    v3 = **((_DWORD **)this + 5);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() || v3 > 48 )
    {
      for ( i = 0LL; i != 6; ++i )
      {
        v15 = 0;
        v13 = Global_WindowsStorage_Untyped_rgshil();
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v13 + 8 * i) + 144LL))(*(_QWORD *)(v13 + 8 * i), &v15);
        if ( v3 < v15 )
          v3 = v15;
      }
    }
    v4 = 0;
    v5 = v3 + 1;
    while ( v4 < 6 )
    {
      v6 = Global_WindowsStorage_Untyped_rgshil();
      v7 = v4++;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v6 + 8 * v7) + 152LL))(*(_QWORD *)(v6 + 8 * v7), v5) < 0 )
        goto LABEL_7;
    }
    if ( v3 >= 0 )
    {
      v10 = *((_QWORD *)this + 5);
      if ( v3 < *(_DWORD *)v10 )
      {
LABEL_14:
        memcpy_0(
          (void *)(*(_QWORD *)(v10 + 8) + (unsigned int)(v3 * *(_DWORD *)(v10 + 20))),
          &unk_18072B498,
          *(unsigned int *)(v10 + 20));
        return (unsigned int)v3;
      }
      if ( (unsigned int)DSA_Preallocate(v10, (unsigned int)(v3 - *(_DWORD *)v10 + 1)) )
      {
        memset_0(
          (void *)(*(_QWORD *)(v10 + 8) + (unsigned int)(*(_DWORD *)(v10 + 20) * *(_DWORD *)v10)),
          0,
          (unsigned int)(*(_DWORD *)(v10 + 20) * (v3 - *(_DWORD *)v10)));
        *(_DWORD *)v10 = v5;
        goto LABEL_14;
      }
    }
LABEL_7:
    for ( j = 0LL; j != 6; ++j )
    {
      v9 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v9 + 8 * j) + 152LL))(
        *(_QWORD *)(v9 + 8 * j),
        (unsigned int)v3);
    }
    return (unsigned int)v1;
  }
  return result;
}
