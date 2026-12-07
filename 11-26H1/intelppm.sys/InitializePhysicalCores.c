/*
 * XREFs of InitializePhysicalCores
 * Callers:
 *     RegisterKernelPackage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall InitializePhysicalCores(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // r14
  _DWORD *v4; // rsi
  unsigned int v5; // r15d
  _DWORD *v6; // rcx
  _DWORD *v7; // rbx
  _DWORD *Pool2; // rax
  _QWORD *v9; // rax

  v1 = 0;
  if ( !*(_DWORD *)(a1 + 80) )
  {
    v3 = *(_QWORD *)(a1 + 1080);
    v4 = (_DWORD *)(v3 + 320);
    v5 = ((__int64 (__fastcall *)(_QWORD))qword_140019720)(*(unsigned int *)(a1 + 56));
    v6 = *(_DWORD **)(v3 + 320);
    if ( v6 == (_DWORD *)(v3 + 320) )
    {
      goto LABEL_6;
    }
    do
    {
      v7 = v6;
      if ( v6[6] == v5 )
      {
        break;
      }
      v6 = *(_DWORD **)v6;
      v7 = 0LL;
    }
    while ( v6 != v4 );
    if ( !v7 )
    {
LABEL_6:
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, (ULONG)1919119952);
      v7 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      Pool2[6] = v5;
      Pool2[4] = ((__int64 (__fastcall *)(_QWORD))qword_140019728)(v5);
      v9 = *(_QWORD **)(v3 + 328);
      if ( (_DWORD *)*v9 != v4 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v7 = v4;
      *((_QWORD *)v7 + 1) = v9;
      *v9 = v7;
      *(_QWORD *)(v3 + 328) = v7;
    }
    ++v7[5];
    *(_QWORD *)(a1 + 1240) = v7;
  }
  return v1;
}
