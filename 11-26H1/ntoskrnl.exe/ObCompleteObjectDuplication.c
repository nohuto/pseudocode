/*
 * XREFs of ObCompleteObjectDuplication
 * Callers:
 *     AlpcpExposeAttributes
 *     AlpcpQueryHandleInformationMessage
 * Callees:
 *     EtwTraceDuplicateHandle
 *     ExCreateHandleEx
 *     ExReleaseRundownProtection_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCallPostOperationCallbacks
 *     ObpDecrementHandleCount2
 *     ObpFilterOperation
 *     ObpIncrementHandleCountEx
 *     ObpPreInterceptHandleDuplicate
 *     ObReferenceProcessHandleTable
 *     SeAuditHandleDuplication
 *     SeAuditingWithTokenForSubcategory
 */

__int64 __fastcall ObCompleteObjectDuplication(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned __int64 *a4,
        _DWORD *a5)
{
  unsigned __int64 v8; // rax
  unsigned int *v9; // r14
  char v10; // r15
  __int64 v11; // r9
  int v12; // edi
  __int64 v13; // r10
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // r10
  unsigned __int64 Handle; // r12
  unsigned __int64 v18; // r14
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // r9
  int v23; // [rsp+40h] [rbp-51h] BYREF
  int v24; // [rsp+44h] [rbp-4Dh] BYREF
  int v25; // [rsp+48h] [rbp-49h]
  __int64 v26; // [rsp+50h] [rbp-41h]
  __int128 v27; // [rsp+58h] [rbp-39h] BYREF
  _DWORD v28[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v29; // [rsp+70h] [rbp-21h]
  __int64 v30; // [rsp+78h] [rbp-19h]
  __int64 v31; // [rsp+80h] [rbp-11h]
  int v32; // [rsp+88h] [rbp-9h]
  int v33; // [rsp+8Ch] [rbp-5h]
  int *v34; // [rsp+90h] [rbp-1h]

  v23 = 0;
  *a4 = 0LL;
  v27 = 0LL;
  v8 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)a2);
  v9 = (unsigned int *)v8;
  if ( v8 )
  {
    if ( v8 == ObpKernelHandleTable )
    {
      v10 = 1;
      v25 = 1;
    }
    else
    {
      v10 = 0;
      v25 = 0;
    }
    v11 = *(_QWORD *)(a1 + 16);
    v23 = *(_DWORD *)(a1 + 24);
    v12 = ObpIncrementHandleCountEx(2u, (__int64)&v23, (_KPROCESS *)a2, v11, a3, *(_DWORD *)(a1 + 36), 0LL);
    if ( v12 >= 0 )
    {
      v13 = *(_QWORD *)(a1 + 16);
      v14 = v13 - 48;
      v15 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v13 - 24) ^ ((unsigned __int16)(v13 - 48) >> 8))];
      *((_QWORD *)&v27 + 1) = &v27;
      *(_QWORD *)&v27 = &v27;
      v26 = v15;
      if ( !ObpFilterOperation(v15) )
      {
LABEL_6:
        ObfReferenceObjectWithTag(*(PVOID *)(a1 + 16), 'nHbO');
        Handle = ExCreateHandleEx(v9, v14, v23, *(_DWORD *)(a1 + 36), (_DWORD *)(a1 + 28));
        if ( Handle )
        {
          if ( (*(_DWORD *)(a1 + 36) & 4) != 0 && SeAuditingWithTokenForSubcategory(124, 0LL) )
          {
            SeAuditHandleDuplication(*(_QWORD *)(a1 + 8), Handle, *(_QWORD *)a1, a2);
          }
        }
        else
        {
          ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 16), 'nHbO');
          ObpDecrementHandleCount2((PRKPROCESS)a2, v14, 0LL);
          v12 = -1073741670;
        }
        v18 = Handle | 0xFFFFFFFF80000000uLL;
        if ( v10 != 1 )
        {
          v18 = Handle;
        }
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 488));
        if ( (__int128 *)v27 != &v27 )
        {
          v19 = *(_QWORD *)(a1 + 16);
          v34 = &v24;
          v28[1] = v25;
          v29 = v19;
          v20 = *(_BYTE *)(v19 - 24) ^ ((unsigned __int16)(v19 - 48) >> 8);
          v31 = 0LL;
          v33 = 0;
          v28[0] = 2;
          v30 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ v20)];
          v24 = v23;
          v32 = v12;
          ObpCallPostOperationCallbacks((__int64)v28, &v27);
        }
        if ( v12 >= 0 )
        {
          *a4 = v18;
          *a5 = v23;
        }
        if ( (xmmword_140FC1C10 & 0x40) != 0 && v12 >= 0 )
        {
          EtwTraceDuplicateHandle(
            *(_QWORD *)(a1 + 8),
            v18,
            *(_QWORD *)(a1 + 16),
            *(_DWORD *)(*(_QWORD *)a1 + 464LL),
            *(_DWORD *)(a2 + 464),
            v26);
        }
        return (unsigned int)v12;
      }
      v21 = *(_QWORD *)a1;
      v24 = v23;
      v12 = ObpPreInterceptHandleDuplicate(v16, v10, &v24, v21, a2, &v27);
      if ( v12 >= 0 )
      {
        if ( !v10 )
        {
          v23 = v24;
        }
        goto LABEL_6;
      }
      ObpDecrementHandleCount2((PRKPROCESS)a2, v14, 0LL);
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 488));
    return (unsigned int)v12;
  }
  return 3221225738LL;
}
