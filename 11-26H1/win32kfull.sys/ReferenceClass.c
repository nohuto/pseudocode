/*
 * XREFs of ReferenceClass
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ??$InitLookAsideRef@UtagCLS@@@@YAEPEAUtagCLS@@@Z
 *     ??4?$SharedMixedObjectPointerFieldpcls@UtagCLS@@@tagWND@@QEAAPEAUtagCLS@@PEAU2@@Z
 *     ??4?$SharedPointerFieldlpszAnsiClassName@D@tagCLS@@QEAAPEADPEAD@Z
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 *     ?ClassAllocString@@YAPEAXQEAUtagDESKTOP@@KK@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAD@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 *     memmove
 */

__int64 __fastcall ReferenceClass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagDESKTOP *v4; // rsi
  __int64 v7; // rbp
  struct tagDESKTOP *i; // rbx
  struct tagDESKTOP *v10; // rax
  void *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  size_t v14; // r12
  PVOID v15; // rax
  void **v16; // r14
  __int64 v17; // rcx
  const void *v18; // rdx
  unsigned __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  char *v25; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v26; // [rsp+28h] [rbp-30h]

  v4 = *(struct tagDESKTOP **)(a2 + 24);
  v7 = 0LL;
  if ( *(struct tagDESKTOP **)(a1 + 32) == v4 )
  {
    ++*(_DWORD *)(a1 + 72);
    return 1LL;
  }
  else
  {
    for ( i = *(struct tagDESKTOP **)(a1 + 64); i; i = *(struct tagDESKTOP **)i )
    {
      if ( *((struct tagDESKTOP **)i + 4) == v4 )
      {
        goto LABEL_21;
      }
    }
    v10 = (struct tagDESKTOP *)ClassAlloc(
                                 *(struct tagDESKTOP **)(a2 + 24),
                                 (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 12LL) + 88),
                                 a3,
                                 a4);
    i = v10;
    if ( v10 )
    {
      v11 = (void *)*((_QWORD *)v10 + 1);
      *((_OWORD *)v10 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v10 + 3) = *(_OWORD *)(a1 + 48);
      *((_OWORD *)v10 + 4) = *(_OWORD *)(a1 + 64);
      *((_OWORD *)v10 + 5) = *(_OWORD *)(a1 + 80);
      *((_QWORD *)v10 + 12) = *(_QWORD *)(a1 + 96);
      memmove(v11, *(const void **)(a1 + 8), *(int *)(*(_QWORD *)(a1 + 8) + 12LL) + 88LL);
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + v13) );
      v14 = v13 + 1;
      v15 = ClassAllocString(v4, (int)v13 + 1, v12);
      if ( v15 )
      {
        v16 = (void **)((char *)i + 104);
        if ( v4 )
        {
          tagCLS::SharedPointerFieldlpszAnsiClassName<char>::operator=((_QWORD *)i + 13, (__int64)v15);
        }
        else
        {
          *v16 = v15;
          *(_QWORD *)(*((_QWORD *)i + 1) + 48LL) = 0LL;
        }
        v17 = *(_QWORD *)(a1 + 96);
        if ( (v17 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          goto LABEL_36;
        }
        v22 = -1LL;
        do
        {
          ++v22;
        }
        while ( *(_WORD *)(v17 + 2 * v22) );
        v7 = 2 * v22 + 2;
        v23 = Win32AllocPoolWithQuotaZInit(v7, 2020897621LL);
        v24 = v23;
        if ( (v23 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          v24 = -1LL;
        }
        *(_QWORD *)(*((_QWORD *)i + 1) + 40LL) = v24;
        *((_QWORD *)i + 12) = v23;
        if ( v23 )
        {
LABEL_36:
          if ( InitLookAsideRef<tagCLS>((__int64)i) )
          {
            *((_QWORD *)i + 4) = 0LL;
            LockObjectAssignment((__int64)i + 32, (__int64)v4);
            *(_QWORD *)i = *(_QWORD *)(a1 + 64);
            *((_QWORD *)i + 8) = 0LL;
            v18 = *(const void **)(a1 + 104);
            *(_QWORD *)(a1 + 64) = i;
            memmove(*v16, v18, v14);
            v19 = *((_QWORD *)i + 12);
            if ( (v19 & 0xFFFFFFFFFFFF0000uLL) != 0 )
            {
              memmove((void *)v19, *(const void **)(a1 + 96), v7);
            }
            *((_QWORD *)i + 11) = 0LL;
            *(_QWORD *)(*((_QWORD *)i + 1) + 56LL) = 0LL;
            *((_QWORD *)i + 14) = 0LL;
            *((_QWORD *)i + 10) = 0LL;
            v25 = (char *)i + 80;
            v26 = *(_QWORD **)(a1 + 80);
            HMAssignmentLock((__int64)&v25, 0LL);
            v20 = *(_QWORD **)(a1 + 112);
            if ( v20 )
            {
              v21 = *v20;
            }
            else
            {
              v21 = 0LL;
            }
            *(_QWORD *)(*((_QWORD *)i + 1) + 56LL) = v21;
            v25 = (char *)i + 112;
            v26 = v20;
            HMAssignmentLock((__int64)&v25, 0LL);
            v26 = *(_QWORD **)(a1 + 88);
            v25 = (char *)i + 88;
            HMAssignmentLock((__int64)&v25, 0LL);
            *((_QWORD *)i + 6) = 0LL;
            *((_DWORD *)i + 18) = 0;
LABEL_21:
            ++*(_DWORD *)(a1 + 72);
            ++*((_DWORD *)i + 18);
            tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)(a2 + 136), (__int64)i);
            return 1LL;
          }
          Win32FreePool(*((void **)i + 12));
        }
        ClassFree((PVOID *)v4, (char *)*v16);
      }
      ClassFree((PVOID *)v4, (PVOID *)i);
    }
    return 0LL;
  }
}
