/*
 * XREFs of ExCreateDpcEvent
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObCreateObject
 *     ObDeleteCapturedInsertInfo
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall ExCreateDpcEvent(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *Pool2; // rdi
  __int64 result; // rax
  int v8; // ebx
  PVOID v9; // rbx
  _BYTE *v10; // rcx
  _QWORD *v11; // rax
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  Object = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'WcpD');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v8 = ObCreateObject(0, ExEventObjectType, 0LL, 0, 0, 24, 0, 0, &Object);
  if ( v8 >= 0 )
  {
    v9 = Object;
    v10 = Object;
    v11 = (char *)Object + 8;
    *(_WORD *)Object = 1;
    v10[2] = 6;
    *((_DWORD *)v10 + 1) = 0;
    *((_QWORD *)v10 + 2) = v11;
    *v11 = v11;
    ObDeleteCapturedInsertInfo((__int64)v10);
    ObfReferenceObjectWithTag(v9, 'eDxE');
    ObfDereferenceObjectWithTag(v9, 'tlfD');
    Pool2[6] = a3;
    result = 0LL;
    Pool2[7] = v9;
    *((_BYTE *)Pool2 + 17) = 5;
    *a1 = Pool2;
    *a2 = v9;
  }
  else
  {
    ExFreePoolWithTag(Pool2, 0);
    return (unsigned int)v8;
  }
  return result;
}
