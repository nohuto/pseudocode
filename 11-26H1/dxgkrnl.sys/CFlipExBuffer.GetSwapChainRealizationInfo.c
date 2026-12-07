/*
 * XREFs of ?GetSwapChainRealizationInfo@CFlipExBuffer@@UEBAJ_NPEAIPEAUCSM_REALIZATION_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetSharedAllocationObjectType
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipExBuffer::GetSwapChainRealizationInfo(
        CFlipExBuffer *this,
        char a2,
        unsigned int *a3,
        struct CSM_REALIZATION_INFO *a4)
{
  NTSTATUS v4; // ebx
  unsigned int v8; // eax
  __int64 v9; // r14
  __int64 **v10; // rcx
  __int64 *i; // rdi
  __int64 v12; // r15
  ACCESS_MASK v13; // r13d
  unsigned int v14; // eax
  __int64 Win32kImportTable; // rax
  KPROCESSOR_MODE AccessMode; // bl
  _OBJECT_TYPE *ObjectType; // rax
  HANDLE v18; // rax
  __int64 j; // rdi
  char v21; // [rsp+88h] [rbp+10h]
  HANDLE Handle; // [rsp+98h] [rbp+20h] BYREF

  v21 = a2;
  v4 = 0;
  if ( a4 )
  {
    v8 = *((_DWORD *)this + 72);
    if ( v8 > *a3 )
    {
      return (unsigned int)-1073741811;
    }
    if ( v8 )
    {
      v9 = 0LL;
      v10 = (__int64 **)((char *)this + 272);
      for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
      {
        v12 = 5 * v9;
        *((_DWORD *)a4 + 2 * v12) = *((_DWORD *)i + 4);
        *(_OWORD *)((char *)a4 + 8 * v12) = *((_OWORD *)i + 1);
        *(_OWORD *)((char *)a4 + 8 * v12 + 16) = *((_OWORD *)i + 2);
        *((_QWORD *)a4 + v12 + 4) = i[6];
        if ( a2 )
        {
          v18 = (HANDLE)i[7];
        }
        else
        {
          if ( (*((_DWORD *)this + 46) & 0x100) != 0 || (v13 = 983040, *((_DWORD *)this + 72) == 1) )
          {
            v13 = 983041;
          }
          v14 = *((_DWORD *)i + 4) - 2;
          Handle = 0LL;
          if ( v14 > 2 )
          {
            v4 = STATUS_INVALID_PARAMETER;
LABEL_16:
            for ( j = 0LL; (unsigned int)j < (unsigned int)v9; j = (unsigned int)(j + 1) )
            {
              ObCloseHandle(*((HANDLE *)a4 + 5 * j + 1), 1);
            }
            return (unsigned int)v4;
          }
          Win32kImportTable = DxgkGetWin32kImportTable();
          AccessMode = (*(unsigned int (**)(void))(Win32kImportTable + 624))() == 0;
          ObjectType = DxgkGetSharedAllocationObjectType();
          v4 = ObOpenObjectByPointer((PVOID)i[7], 0, 0LL, v13, ObjectType, AccessMode, &Handle);
          if ( v4 < 0 )
          {
            goto LABEL_16;
          }
          v18 = Handle;
          v10 = (__int64 **)((char *)this + 272);
          a2 = v21;
        }
        *((_QWORD *)a4 + 5 * v9 + 1) = v18;
        v9 = (unsigned int)(v9 + 1);
      }
    }
  }
  *a3 = *((_DWORD *)this + 72);
  return (unsigned int)v4;
}
