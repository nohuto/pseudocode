/*
 * XREFs of EtwpObjectHandleEnumCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     ExAllocatePool2
 *     ExCheckSingleFilter
 *     ExFreePoolWithTag
 *     ExGetHandlePointer
 *     ExUnlockHandleTableEntry
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObQueryNameStringMode
 */

char __fastcall EtwpObjectHandleEnumCallback(__int64 a1, __int64 *a2, unsigned int a3, __int64 a4)
{
  bool v4; // cf
  __int16 v6; // r13
  unsigned __int64 HandlePointer; // rax
  void *v11; // r12
  unsigned __int16 *v12; // r10
  unsigned int v13; // esi
  unsigned int v14; // r11d
  __int64 v15; // r9
  __int64 v16; // rbx
  int v17; // r9d
  unsigned int v18; // r8d
  _WORD *Pool2; // rbx
  int v20; // r14d
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rdx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-31h] BYREF
  int v27; // [rsp+40h] [rbp-29h]
  unsigned int v28; // [rsp+44h] [rbp-25h]
  __int64 v29; // [rsp+48h] [rbp-21h]
  unsigned __int64 *v30; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v31[2]; // [rsp+58h] [rbp-11h]
  int v32; // [rsp+68h] [rbp-1h]
  int v33; // [rsp+6Ch] [rbp+3h]

  v4 = *(_BYTE *)(a4 + 64) != 0;
  LODWORD(NumberOfBytes) = 0;
  v29 = 0LL;
  v6 = 4391 - v4;
  HandlePointer = ExGetHandlePointer(a2);
  v27 = *(_DWORD *)(a4 + 44);
  v28 = a3;
  v11 = (void *)(HandlePointer + 48);
  v26 = HandlePointer + 48;
  if ( *(_BYTE *)(a4 + 68) )
  {
    v28 = a3 | 0x80000000;
  }
  v12 = *(unsigned __int16 **)(a4 + 8);
  v13 = 1;
  LOWORD(v29) = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer));
  if ( v12 )
  {
    v14 = *v12;
    v15 = 0LL;
    v16 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer))];
    while ( (unsigned int)v15 < v14 )
    {
      if ( (unsigned int)ExCheckSingleFilter(*(_DWORD *)(v16 + 192), *(_DWORD *)&v12[2 * v15 + 2]) )
      {
        goto LABEL_9;
      }
      v15 = (unsigned int)(v17 + 1);
    }
    ExUnlockHandleTableEntry(a1, a2);
  }
  else
  {
LABEL_9:
    ObfReferenceObjectWithTag(v11, 'TwtE');
    ExUnlockHandleTableEntry(a1, a2);
    v18 = *(unsigned __int16 *)(a4 + 24);
    Pool2 = *(_WORD **)(a4 + 16);
    v30 = &v26;
    LODWORD(NumberOfBytes) = v18;
    v31[0] = 18LL;
    while ( 1 )
    {
      v20 = ObQueryNameStringMode((volatile signed __int64 *)v11, (__int64)Pool2, v18, &NumberOfBytes, 0);
      if ( v20 != -1073741820 )
      {
        break;
      }
      if ( Pool2 != *(_WORD **)(a4 + 16) )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'twtE');
      if ( !Pool2 )
      {
        break;
      }
      v18 = NumberOfBytes;
    }
    ObfDereferenceObjectWithTag(v11, 'TwtE');
    if ( !v20 )
    {
      v21 = 0x2000;
      if ( *Pool2 < 0x2000u )
      {
        v21 = (unsigned __int16)*Pool2;
      }
      v13 = 2;
      v31[1] = *((_QWORD *)Pool2 + 1);
      v32 = v21;
      v33 = 0;
    }
    v22 = 2LL * v13;
    v31[v22] = 2LL;
    v23 = *(_QWORD *)(a4 + 32);
    v31[v22 - 1] = &EtwpNull;
    EtwpLogKernelEvent((__int64)&v30, *(_QWORD *)(v23 + 1360), *(_DWORD *)v23, v13 + 1, v6, 0x501802u);
    if ( Pool2 && Pool2 != *(_WORD **)(a4 + 16) )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return 0;
}
