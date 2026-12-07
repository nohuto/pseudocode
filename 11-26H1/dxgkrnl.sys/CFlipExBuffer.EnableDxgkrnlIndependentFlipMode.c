/*
 * XREFs of ?EnableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJIIPEBIPEAH@Z
 * Callers:
 *     ?SetIndependentFlip@CFlipExBuffer@@UEAAJ_N0IIPEBIPEAH@Z
 * Callees:
 *     DxgkGetSharedAllocationObjectType
 *     DxgkSetIndependentFlipMode
 *     memset
 */

__int64 __fastcall CFlipExBuffer::EnableDxgkrnlIndependentFlipMode(
        CFlipExBuffer *this,
        int a2,
        unsigned int a3,
        const unsigned int *a4,
        int *a5)
{
  int v9; // esi
  __int64 v10; // rsi
  _OBJECT_TYPE *ObjectType; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  unsigned int v14; // r8d
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+8h] BYREF

  v9 = -1073741275;
  if ( *((_DWORD *)this + 72) )
  {
    v10 = *((_QWORD *)this + 34);
    Handle = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v10 + 16) - 2) > 2 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      ObjectType = DxgkGetSharedAllocationObjectType();
      v9 = ObOpenObjectByPointer(*(PVOID *)(v10 + 56), 0x200u, 0LL, 0xF0000u, ObjectType, 0, &Handle);
      if ( v9 >= 0 )
      {
        v12 = *((_QWORD *)this + 2);
        v16 = *((_QWORD *)this + 1);
        v9 = DxgkSetIndependentFlipMode(Handle, (__int64)&v16, v12, 1, a2, a3, (__int64)a4, a5, (__int64)this + 552);
        if ( v9 < 0 )
        {
          ObCloseHandle(Handle, 0);
        }
        else
        {
          *((_QWORD *)this + 70) = Handle;
          *((_DWORD *)this + 100) = 1;
          *((_DWORD *)this + 158) = a3;
          *((_DWORD *)this + 159) = a2;
          memset((char *)this + 568, 0, 0x40uLL);
          v13 = 0LL;
          if ( a3 )
          {
            do
            {
              v14 = a3;
              if ( (a3 & 1) != 0 )
              {
                *((_DWORD *)this + v13 + 142) = a4[v13];
                v13 = (unsigned int)(v13 + 1);
              }
              a3 >>= 1;
            }
            while ( v14 >= 2 );
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
