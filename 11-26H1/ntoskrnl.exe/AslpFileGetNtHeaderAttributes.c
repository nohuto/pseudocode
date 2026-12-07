/*
 * XREFs of AslpFileGetNtHeaderAttributes
 * Callers:
 *     AslpFileGetHeaderAttributesPE
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     memset_0
 *     MmIsUserAddress
 *     RtlCopyFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall AslpFileGetNtHeaderAttributes(
        _DWORD *a1,
        int *a2,
        _DWORD *a3,
        _DWORD *a4,
        _WORD *a5,
        unsigned __int16 *a6,
        _WORD *a7,
        _WORD *a8,
        __int64 a9)
{
  int ImageNtHeader; // eax
  unsigned int v14; // ebx
  unsigned __int16 *v15; // rbx
  __int16 UShortFromUser; // ax
  size_t v17; // r8
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  void *Address; // [rsp+38h] [rbp-180h] BYREF
  _WORD *v22; // [rsp+40h] [rbp-178h]
  _WORD *v23; // [rsp+48h] [rbp-170h]
  _WORD *v24; // [rsp+50h] [rbp-168h]
  _BYTE Destination[272]; // [rsp+60h] [rbp-158h] BYREF

  v23 = a5;
  v22 = a7;
  v24 = a8;
  Address = 0LL;
  memset_0(Destination, 0, 0x108uLL);
  ImageNtHeader = AslpFileGetImageNtHeader(&Address, a9);
  v14 = ImageNtHeader;
  if ( ImageNtHeader >= 0 )
  {
    v15 = (unsigned __int16 *)Address;
    if ( MmIsUserAddress(Address) )
    {
      UShortFromUser = RtlReadUShortFromUser(v15 + 12);
      v17 = 240LL;
      if ( UShortFromUser != 523 )
      {
        v17 = 224LL;
      }
      RtlCopyFromUser(Destination, v15, v17);
      v15 = (unsigned __int16 *)Destination;
      Address = Destination;
    }
    *a2 = (unsigned __int8)v15[35] | ((unsigned __int8)v15[34] << 16);
    *a3 = *((_DWORD *)v15 + 2);
    *v22 = v15[12];
    *v23 = v15[2];
    *v24 = v15[11];
    v18 = v15[12];
    if ( v18 == 267 || v18 == 523 )
    {
      *a1 = *((_DWORD *)v15 + 22);
      *a4 = *((_DWORD *)v15 + 20);
      v19 = v15[46];
      v14 = 0;
    }
    else
    {
      *a1 = 0;
      *a4 = 0;
      v19 = 0;
      v14 = -1073741637;
    }
    *a6 = v19;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetNtHeaderAttributes",
      3759LL,
      (__int64)"AslpFileGetImageNtHeader failed [%x]",
      ImageNtHeader);
  }
  return v14;
}
