/*
 * XREFs of TcpTcbReassemblyCleanupHeader @ 0x1400D2A50
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400D13B0 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSetReassembly @ 0x1400D2590 (TcpTcbSetReassembly.c)
 */

__int64 __fastcall TcpTcbReassemblyCleanupHeader(__int64 a1, _QWORD *a2, char a3)
{
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // r8
  _QWORD *v9; // rax
  _QWORD **v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  int v15; // edx
  _QWORD *v16; // rbx
  int v17; // esi
  _QWORD *v18; // rdi
  unsigned __int64 v19; // rdx
  struct _LOOKASIDE_LIST_EX *v20; // rbx
  __int64 result; // rax
  void *v22; // rcx

  v6 = 0LL;
  v7 = *(_QWORD *)(a1 + 936);
  v8 = *(_QWORD **)(v7 + 16);
  v9 = v8;
  if ( v8 )
  {
    while ( v9 != a2 )
    {
      v6 = v9;
      v9 = (_QWORD *)v9[1];
      if ( !v9 )
        goto LABEL_5;
    }
    if ( v6 )
      v6[1] = a2[1];
    else
      *(_QWORD *)(v7 + 16) = v8[1];
  }
LABEL_5:
  v10 = *(_QWORD ***)(a1 + 936);
  v11 = 0LL;
  v12 = *v10;
  if ( !*v10 )
    goto LABEL_8;
  do
  {
    if ( v12 == a2 )
      break;
    v11 = v12;
    v12 = (_QWORD *)*v12;
  }
  while ( v12 );
  if ( v11 )
    *v11 = *a2;
  else
LABEL_8:
    *v10 = (_QWORD *)**v10;
  v13 = *(_QWORD *)(a1 + 936);
  if ( *(_QWORD **)(v13 + 8) == a2 )
    *(_QWORD *)(v13 + 8) = v11;
  v14 = *(_QWORD **)(a1 + 936);
  if ( !*v14 )
  {
    v14[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
      TcpTcbSetReassembly(a1, 0);
  }
  v15 = *((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 7);
  *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v15;
  _InterlockedAdd64(&ReassemblySize, -v15);
  v16 = (_QWORD *)a2[4];
  v17 = 0;
  if ( v16 )
  {
    do
    {
      v18 = (_QWORD *)*v16;
      if ( a3 )
      {
        v22 = (void *)v16[2];
        if ( v22 )
          ExFreePoolWithTag(v22, 0x42526354u);
      }
      ExFreePoolWithTag(v16, 0x48526354u);
      ++v17;
      v16 = v18;
    }
    while ( v18 );
  }
  v19 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v20 = (struct _LOOKASIDE_LIST_EX *)((char *)ReassemblyPool + (v19 | 0x40));
  if ( !*((_BYTE *)ReassemblyPool + v19 + 176) )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)v20);
  ExFreeToLookasideListEx(v20, a2);
  *(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL) -= v17;
  result = *(_QWORD *)(a1 + 936);
  --*(_WORD *)(result + 32);
  return result;
}
