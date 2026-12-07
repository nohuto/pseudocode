/*
 * XREFs of AlpcpProbeMessageAttributes
 * Callers:
 *     AlpcpCaptureAttributes
 *     AlpcpProcessConnectionRequest
 *     AlpcpReceiveMessage
 * Callees:
 *     AlpcpGetMessageAttributeSize32
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     ProbeForRead
 *     RtlReadUCharFromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 */

__int64 __fastcall AlpcpProbeMessageAttributes(int a1, unsigned int *a2, char a3)
{
  unsigned __int64 v5; // rbx
  int ULongFromUser; // eax
  unsigned int v7; // esi
  int v8; // ecx
  int v9; // eax
  ULONG v10; // r8d
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int MessageAttributeSize32; // eax
  __int64 v16; // rcx
  SIZE_T v17; // rdx
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rdi
  char UCharFromUser; // al

  v5 = (unsigned __int64)a2;
  ULongFromUser = RtlReadULongFromUser(a2);
  v7 = ULongFromUser;
  if ( a1 >= 0 || (a1 & 0x40000000) != 0 )
  {
    v8 = (ULongFromUser >> 31) & 0x18;
    v9 = 40;
    v10 = 8;
    if ( (v7 & 0x40000000) == 0 )
    {
      v9 = 8;
    }
    if ( (v7 & 0x20000000) != 0 )
    {
      v9 = 72;
      if ( (v7 & 0x40000000) == 0 )
      {
        v9 = 40;
      }
    }
    v11 = v8 + v9;
    v12 = v11 + 24;
    if ( (v7 & 0x10000000) == 0 )
    {
      v12 = v11;
    }
    v13 = v12 + 24;
    if ( (v7 & 0x8000000) == 0 )
    {
      v13 = v12;
    }
    v14 = v13 + 8;
    if ( (v7 & 0x4000000) == 0 )
    {
      v14 = v13;
    }
    MessageAttributeSize32 = v14 + 8;
    if ( (v7 & 0x2000000) == 0 )
    {
      MessageAttributeSize32 = v14;
    }
    v16 = 7LL;
  }
  else
  {
    MessageAttributeSize32 = AlpcpGetMessageAttributeSize32(ULongFromUser);
    v16 = 3LL;
    v10 = 4;
  }
  if ( a3 || (v7 & 0xA0000000) == 0 )
  {
    v17 = MessageAttributeSize32;
    if ( !a3 )
    {
      if ( MessageAttributeSize32 - 1 <= 0xFFFE )
      {
        v17 = 1LL;
      }
      ProbeForRead((volatile void *)v5, v17, v10);
      return v7;
    }
  }
  else
  {
    v17 = MessageAttributeSize32;
  }
  if ( MessageAttributeSize32 )
  {
    if ( (v16 & v5) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v18 = v17 + v5;
    if ( v17 + v5 <= v5 || v18 > 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v19 = ((v18 - 1) & 0xFFFFFFFFFFFFF000uLL) + 4096;
    do
    {
      UCharFromUser = RtlReadUCharFromUser(v5);
      RtlWriteUCharToUser((_BYTE *)v5, UCharFromUser);
      v5 = (v5 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    while ( v5 != v19 );
    return v7;
  }
  return v7;
}
