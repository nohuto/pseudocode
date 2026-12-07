/*
 * XREFs of AslpFileQueryExportName
 * Callers:
 *     AslpFileGetExportName
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     AslpMemorySpanCheckBounds
 *     AslpMemorySpanInitViewFromFileMapping
 *     MmIsUserAddress
 *     RtlCopyFromUser
 *     RtlCopyToUserFromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     RtlStringCchCopyA
 *     RtlStringLengthFromUser
 *     RtlWriteUCharToUser
 */

__int64 __fastcall AslpFileQueryExportName(char *Destination, __int64 a2)
{
  __int64 v4; // rdx
  int ImageNtHeader; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 v8; // r8
  unsigned __int16 *v9; // rbx
  BOOLEAN IsUserAddress; // si
  unsigned __int16 UShortFromUser; // ax
  unsigned int *v12; // rax
  unsigned int *v13; // r14
  unsigned int ULongFromUser; // r12d
  unsigned int v15; // r14d
  __int64 v16; // r11
  unsigned int v17; // eax
  volatile void *v18; // r14
  __int64 v19; // rdx
  const char *v20; // r9
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  size_t v24; // rbx
  char *v25; // rsi
  void *v27; // [rsp+40h] [rbp-78h] BYREF
  __int64 v28; // [rsp+48h] [rbp-70h]
  __int64 v29; // [rsp+50h] [rbp-68h] BYREF
  __int64 v30; // [rsp+58h] [rbp-60h]
  __int128 v31; // [rsp+60h] [rbp-58h] BYREF
  volatile void *v32; // [rsp+70h] [rbp-48h] BYREF
  __int64 v33; // [rsp+78h] [rbp-40h]
  void *Address; // [rsp+C0h] [rbp+8h] BYREF

  v31 = 0LL;
  Address = 0LL;
  AslpMemorySpanInitViewFromFileMapping(&v31, a2);
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  *Destination = 0;
  ImageNtHeader = AslpFileGetImageNtHeader(&Address, v4);
  v6 = ImageNtHeader;
  if ( ImageNtHeader >= 0 )
  {
    v9 = (unsigned __int16 *)Address;
    v27 = Address;
    v28 = 264LL;
    if ( !AslpMemorySpanCheckBounds((unsigned __int64 *)&v27, (unsigned __int64 *)&v31) )
    {
      AslLogCallPrintf(1LL, (__int64)"AslpFileQueryExportName", 4466LL, (__int64)"Image too small to be a valid PE");
      return (unsigned int)-1073741701;
    }
    IsUserAddress = MmIsUserAddress(v9);
    if ( IsUserAddress )
    {
      UShortFromUser = RtlReadUShortFromUser(v9 + 12);
    }
    else
    {
      UShortFromUser = v9[12];
    }
    if ( UShortFromUser == 267 )
    {
      v12 = (unsigned int *)(v9 + 60);
    }
    else
    {
      if ( UShortFromUser != 523 )
      {
        AslLogCallPrintf(
          2LL,
          (__int64)"AslpFileQueryExportName",
          4498LL,
          (__int64)"Unknown image optional header magic value %x",
          UShortFromUser);
        return (unsigned int)-1073741637;
      }
      v12 = (unsigned int *)(v9 + 68);
    }
    v13 = v12 + 1;
    if ( IsUserAddress )
    {
      ULongFromUser = RtlReadULongFromUser(v12);
      v15 = RtlReadULongFromUser(v13);
    }
    else
    {
      ULongFromUser = *v12;
      v15 = *v13;
    }
    v29 = AslpImageRvaToVa(v9, a2, ULongFromUser);
    v30 = v15;
    if ( !AslpMemorySpanCheckBounds((unsigned __int64 *)&v29, (unsigned __int64 *)&v31) )
    {
      if ( !v15 && !v16 )
      {
        return (unsigned int)-1073741275;
      }
      AslLogCallPrintf(
        2LL,
        (__int64)"AslpFileQueryExportName",
        4520LL,
        (__int64)"Export directory invalid or invalid image format");
      return (unsigned int)-1073741701;
    }
    if ( IsUserAddress )
    {
      v17 = RtlReadULongFromUser((unsigned int *)(v16 + 12));
    }
    else
    {
      v17 = *(_DWORD *)(v16 + 12);
    }
    v18 = (volatile void *)AslpImageRvaToVa(v9, a2, v17);
    v32 = v18;
    v33 = 256LL;
    if ( !AslpMemorySpanCheckBounds((unsigned __int64 *)&v32, (unsigned __int64 *)&v31) )
    {
      v6 = -1073741701;
      v20 = "Export name pointer out of bounds or invalid image format";
      v21 = 4546LL;
      v22 = 2LL;
LABEL_27:
      AslLogCallPrintf(v22, (__int64)"AslpFileQueryExportName", v21, (__int64)v20);
      return v6;
    }
    if ( IsUserAddress )
    {
      v23 = RtlStringLengthFromUser((__int64)v18, v19);
      v24 = v23;
      if ( (unsigned __int64)(v23 + 1) > 0x100 )
      {
        v6 = -2147483643;
        v20 = "Export name too long";
        v21 = 4555LL;
        v22 = 1LL;
        goto LABEL_27;
      }
      v25 = &Destination[v23];
      if ( MmIsUserAddress(Destination) )
      {
        RtlCopyToUserFromUser(Destination, v18, v24);
        RtlWriteUCharToUser(v25, 0);
      }
      else
      {
        RtlCopyFromUser(Destination, v18, v24);
        *v25 = 0;
      }
    }
    else
    {
      ImageNtHeader = RtlStringCchCopyA(Destination, 0x100uLL, (NTSTRSAFE_PCSTR)v18);
      v6 = ImageNtHeader;
      if ( ImageNtHeader < 0 )
      {
        v7 = "RtlStringCchCopyA failed [%x]";
        v8 = 4572LL;
        goto LABEL_3;
      }
    }
    return 0;
  }
  v7 = "AslpFileGetImageNtHeader failed [%x]";
  v8 = 4455LL;
LABEL_3:
  AslLogCallPrintf(1LL, (__int64)"AslpFileQueryExportName", v8, (__int64)v7, ImageNtHeader);
  return v6;
}
