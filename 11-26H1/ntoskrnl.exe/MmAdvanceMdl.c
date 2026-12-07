/*
 * XREFs of MmAdvanceMdl
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall MmAdvanceMdl(PMDL Mdl, ULONG NumberOfBytes)
{
  int v4; // r9d
  ULONG ByteOffset; // r11d
  char *StartVa; // rbx
  __int64 ByteCount; // r10
  ULONG v8; // ecx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int16 v11; // r9
  unsigned __int64 v12; // rdx
  __int64 *v13; // rcx
  __int64 v14; // rax
  PMDL v15; // r10
  unsigned int v16; // ebx
  unsigned __int64 v17; // r11
  CSHORT MdlFlags; // ax

  if ( NumberOfBytes >= Mdl->ByteCount )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v4 = 0;
  byte_140E3639C = 1;
  ByteOffset = Mdl->ByteOffset;
  StartVa = (char *)Mdl->StartVa;
  ByteCount = Mdl->ByteCount;
  v8 = Mdl->ByteCount;
  v9 = (ByteOffset + (unsigned int)StartVa) & 0xFFFLL;
  if ( !ByteOffset )
  {
    goto LABEL_10;
  }
  v10 = 4096 - ByteOffset;
  v11 = Mdl->MdlFlags & 1;
  if ( NumberOfBytes >= (unsigned int)v10 )
  {
    StartVa += 4096;
    Mdl->ByteOffset = 0;
    v8 -= v10;
    Mdl->StartVa = StartVa;
    NumberOfBytes -= v10;
    Mdl->ByteCount = v8;
    if ( v11 )
    {
      Mdl->MappedSystemVa = (char *)Mdl->MappedSystemVa + v10;
    }
    v4 = 1;
LABEL_10:
    if ( NumberOfBytes )
    {
      Mdl->ByteCount = v8 - NumberOfBytes;
      Mdl->ByteOffset = NumberOfBytes & 0xFFF;
      v4 += NumberOfBytes >> 12;
      Mdl->StartVa = &StartVa[4096 * (unsigned __int64)(NumberOfBytes >> 12)];
      if ( (Mdl->MdlFlags & 1) != 0 )
      {
        Mdl->MappedSystemVa = (char *)Mdl->MappedSystemVa + NumberOfBytes;
      }
    }
    if ( v4 )
    {
      v12 = (unsigned __int64)(v9 + ByteCount + 4095) >> 12;
      if ( (Mdl->MdlFlags & 0x200) != 0 )
      {
        v13 = (__int64 *)(&Mdl[1].Next + v12);
        do
        {
          v14 = *v13;
          ++v12;
          ++v13;
        }
        while ( v14 >= 0 );
      }
      do
      {
        if ( v12 )
        {
          v15 = Mdl + 1;
          v16 = 0;
          v17 = (unsigned __int64)Mdl[1].Next | 0x8000000000000000uLL;
          while ( ++v16 != v12 )
          {
            v15->Next = (struct _MDL *)(*(_QWORD *)&v15->Size & 0x7FFFFFFFFFFFFFFFLL);
            v15 = (PMDL)((char *)v15 + 8);
            if ( v16 >= v12 )
            {
              goto LABEL_23;
            }
          }
          v15->Next = (struct _MDL *)v17;
        }
LABEL_23:
        --v4;
      }
      while ( v4 );
      MdlFlags = Mdl->MdlFlags;
      if ( (MdlFlags & 0x200) == 0 )
      {
        Mdl->MdlFlags = MdlFlags | 0x200;
      }
    }
    return 0;
  }
  Mdl->ByteCount = ByteCount - NumberOfBytes;
  Mdl->ByteOffset = ByteOffset + NumberOfBytes;
  if ( v11 )
  {
    Mdl->MappedSystemVa = (char *)Mdl->MappedSystemVa + NumberOfBytes;
  }
  return 0;
}
