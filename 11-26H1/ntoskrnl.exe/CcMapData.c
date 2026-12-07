/*
 * XREFs of CcMapData
 * Callers:
 *     <none>
 * Callees:
 *     CcGetVirtualAddress
 *     CcMapAndRead
 *     CcPinFileData
 *     CcUnpinFileDataEx
 */

// local variable allocation has failed, the output may be wrong!
BOOLEAN __stdcall CcMapData(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG Flags,
        PVOID *Bcb,
        PVOID *Buffer)
{
  __int16 v6; // di
  int v8; // ebx
  void *VirtualAddress; // rax
  __int64 *v10; // r14
  __int64 *v11; // rsi
  int v12; // edi
  BOOLEAN result; // al
  char v14; // [rsp+28h] [rbp-60h]
  __int64 *v15; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v16[3]; // [rsp+58h] [rbp-30h] BYREF
  int v17; // [rsp+90h] [rbp+8h] BYREF
  ULONG v18; // [rsp+A8h] [rbp+20h]

  v18 = Flags;
  v6 = Flags;
  LOBYTE(v8) = 0;
  v16[0] = 0LL;
  v17 = 0;
  v15 = 0LL;
  __incgsdword(4 * (Flags & 1) + 35276);
  KeGetCurrentThread()[1].Timer.DueTime.HighPart = 0;
  if ( (Flags & 1) != 0 )
  {
    VirtualAddress = (void *)CcGetVirtualAddress(
                               (__int64)FileObject->SectionObjectPointer->SharedCacheMap,
                               FileOffset->QuadPart,
                               &v15,
                               (struct _KLOCK_ENTRIES *)&v17,
                               (Flags & 0x40) != 0,
                               0);
    v10 = (__int64 *)Buffer;
    *Buffer = VirtualAddress;
  }
  else
  {
    v10 = (__int64 *)Buffer;
    v14 = Flags;
    LOBYTE(Flags) = 1;
    result = CcPinFileData(
               (__int64)FileObject,
               (__int64 *)FileOffset,
               Length,
               *(struct _KLOCK_ENTRIES **)&Flags,
               0,
               v14,
               (__int64 *)&v15,
               (__int64 *)Buffer,
               v16);
    if ( !result )
    {
      __incgsdword(0x8A0Cu);
      return result;
    }
  }
  v11 = v15;
  v16[1] = v15;
  if ( (v6 & 0x10) == 0 )
  {
    v17 = 0;
    v12 = v6 & 0x100;
    if ( v12 )
    {
      v8 = BYTE5(KeGetCurrentThread()[1].Queue) + 2;
      v17 = v8;
      BYTE5(KeGetCurrentThread()[1].Queue) = 1;
    }
    CcMapAndRead(Length, 0, 1, *v10);
    if ( v12 )
    {
      BYTE5(KeGetCurrentThread()[1].Queue) = v8 - 2;
    }
  }
  __addgsdword(0x8A10u, KeGetCurrentThread()[1].Timer.DueTime.HighPart);
  *Bcb = (char *)v11 + 1;
  return 1;
}
