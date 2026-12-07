/*
 * XREFs of MmAddPhysicalMemory
 * Callers:
 *     WheapClearPoison
 * Callees:
 *     MiAddPhysicalMemoryChunks
 */

NTSTATUS __stdcall MmAddPhysicalMemory(PPHYSICAL_ADDRESS StartAddress, PLARGE_INTEGER NumberOfBytes)
{
  LONGLONG QuadPart; // rax
  ULONG_PTR v3; // r9
  LONGLONG v4; // r8
  int v5; // ecx
  int v7; // ecx
  __int64 v8; // rdx
  NTSTATUS result; // eax
  LONGLONG v10; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG v11; // [rsp+48h] [rbp+10h] BYREF

  QuadPart = StartAddress->QuadPart;
  v3 = 0LL;
  v4 = NumberOfBytes->QuadPart;
  v5 = 0;
  v10 = QuadPart;
  v11 = v4;
  if ( (QuadPart & 0xFFF) != 0 )
  {
    v7 = QuadPart & 1;
    if ( (QuadPart & 1) != 0 )
    {
      LODWORD(QuadPart) = QuadPart & 0xFFFFFFFE;
      LODWORD(v10) = QuadPart;
    }
    v5 = v7 << 8;
    if ( (QuadPart & 6) != 0 )
    {
      if ( (QuadPart & 2) != 0 )
      {
        if ( (QuadPart & 4) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v8 = 0x1FFFFFLL;
        v3 = 512LL;
      }
      else
      {
        v8 = 0x3FFFFFFFLL;
        v3 = 0x40000LL;
      }
      if ( (v8 & v4) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      LODWORD(v10) = QuadPart & 0xFFFFFFF9;
      if ( (v8 & v10) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
  }
  result = MiAddPhysicalMemoryChunks(&MiSystemPartition, (unsigned __int64 *)&v10, (unsigned __int64 *)&v11, v3, v5, 0);
  if ( result >= 0 )
  {
    NumberOfBytes->QuadPart = v11;
  }
  return result;
}
