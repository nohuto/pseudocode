/*
 * XREFs of PciResizableBarInitialize
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities
 *     ExpressSaveExtendedPortCapabilityPointers
 * Callees:
 *     __security_check_cookie
 *     PciReadDeviceConfig
 *     PciResizableBarGetInfoPtr
 */

__int64 __fastcall PciResizableBarInitialize(__int64 a1, __int64 a2)
{
  _WORD *InfoPtr; // rax
  unsigned int v4; // r8d
  _WORD *v5; // rdi
  unsigned int v6; // ebp
  unsigned int v7; // edx
  unsigned int v8; // ebx
  unsigned __int8 v9; // cl
  __int64 v10; // r8
  _OWORD v12[3]; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+50h] [rbp-28h]

  memset(v12, 0, sizeof(v12));
  v13 = 0;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  v5 = InfoPtr;
  if ( !InfoPtr )
  {
    return 0LL;
  }
  *InfoPtr = v4;
  v6 = v4;
  PciReadDeviceConfig(a1, (unsigned __int8 *)v12, v4, 0xCu);
  v7 = BYTE8(v12[0]) >> 5;
  if ( v7 <= 6 )
  {
    v8 = BYTE8(v12[0]) >> 5;
    if ( v7 <= 1 )
    {
      v9 = 0;
      if ( !(BYTE8(v12[0]) >> 5) )
      {
        return 0LL;
      }
      goto LABEL_7;
    }
  }
  else
  {
    v8 = 6;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)v12 + 12, v6 + 12, 8 * v8 - 8);
  v9 = 0;
  do
  {
LABEL_7:
    v10 = *((_DWORD *)v12 + 2 * v9 + 2) & 7;
    if ( ((*((_DWORD *)v12 + 2 * v9 + 1) >> 4) & 0xFFFFF) != 0 && (unsigned int)v10 < 6 && !*(_DWORD *)&v5[2 * v10 + 2] )
    {
      *(_DWORD *)&v5[2 * v10 + 2] = (*((_DWORD *)v12 + 2 * v9 + 1) >> 4) & 0xFFFFF;
      *((_BYTE *)v5 + v10 + 28) = v9;
    }
    ++v9;
  }
  while ( v9 < v8 );
  return 0LL;
}
