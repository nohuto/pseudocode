/*
 * XREFs of ?QueryProcessAdapterInfo@ADAPTER_RENDER@@QEAAJPEAU_D3DKMT_GETPROCESSLIST_PER_PROCESS@@PEAIK@Z
 * Callers:
 *     NtDxgkGetProcessList
 * Callees:
 *     <none>
 */

__int64 __fastcall ADAPTER_RENDER::QueryProcessAdapterInfo(
        ADAPTER_RENDER *this,
        HANDLE *a2,
        unsigned int *a3,
        ACCESS_MASK a4)
{
  unsigned int *v4; // r12
  unsigned __int64 *v5; // r13
  __int64 v8; // rsi
  unsigned int v9; // r15d
  _BYTE *v10; // rdi
  _OBJECT_TYPE *ObjectType; // rax
  NTSTATUS v12; // eax
  PVOID Object; // [rsp+90h] [rbp+8h]

  v4 = a3;
  v5 = (unsigned __int64 *)((char *)this + 72);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v5, 0);
  *((_QWORD *)this + 10) = KeGetCurrentThread();
  LODWORD(v8) = *((_DWORD *)this + 78);
  if ( (unsigned int)v8 <= *v4 && a2 )
  {
    v9 = 0;
    v10 = (_BYTE *)*((_QWORD *)this + 37);
    v8 = 0LL;
    if ( v10 != (char *)this + 296 )
    {
      do
      {
        if ( v10[21] )
        {
          Object = *(PVOID *)(*((_QWORD *)v10 - 3) + 56LL);
          ObjectType = (_OBJECT_TYPE *)ObGetObjectType((__int64)Object);
          v12 = ObOpenObjectByPointer(Object, 0x400u, 0LL, a4, ObjectType, 1, &a2[v8]);
          if ( v12 >= 0 )
          {
            v8 = (unsigned int)(v8 + 1);
          }
          else
          {
            WdLogSingleEntry2(3LL, (__int64)Object, v12);
            WdLogGlobalForLineNumber = 4697;
          }
        }
        v10 = *(_BYTE **)v10;
      }
      while ( v10 != (char *)this + 296 );
      v4 = a3;
      v5 = (unsigned __int64 *)((char *)this + 72);
    }
  }
  else
  {
    v9 = -1073741789;
  }
  *v4 = v8;
  *((_QWORD *)this + 10) = 0LL;
  ExReleasePushLockExclusiveEx(v5, 0);
  KeLeaveCriticalRegion();
  return v9;
}
