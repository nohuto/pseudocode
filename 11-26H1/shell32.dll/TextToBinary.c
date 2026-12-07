/*
 * XREFs of ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z
 * Callers:
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z
 *     InitPropVariantFromStringEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall TextToBinary(__int64 a1, __int16 *a2, IStream *a3)
{
  int v5; // edi
  unsigned int v6; // r10d
  int v7; // ebx
  __int16 v8; // r8
  unsigned __int8 v9; // r8
  char v10; // al
  unsigned __int8 v11; // cl
  unsigned int v12; // eax
  char v13; // dl
  _BYTE v15[480]; // [rsp+40h] [rbp-208h] BYREF

  v5 = 0;
  memset_0(v15, 0, sizeof(v15));
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = *a2;
    if ( !*a2 )
    {
      break;
    }
    if ( (unsigned __int16)(v8 - 48) > 9u )
    {
      if ( (unsigned __int16)(v8 - 97) > 0x19u )
      {
        if ( (unsigned __int16)(v8 - 65) > 0x19u )
        {
          if ( v8 == 43 )
          {
            v9 = 62;
          }
          else
          {
            v10 = -1;
            if ( v8 == 47 )
            {
              v10 = 63;
            }
            v9 = v10;
          }
        }
        else
        {
          v9 = v8 - 65;
        }
      }
      else
      {
        v9 = v8 - 71;
      }
    }
    else
    {
      v9 = v8 + 4;
    }
    v11 = v9 << v7;
    if ( !v7 )
    {
      v11 = v9;
    }
    v15[v6] |= v11;
    if ( v7 + 6 < 8 )
    {
      v7 += 6;
    }
    else
    {
      v12 = v6;
      v13 = v7;
      ++v6;
      v7 -= 2;
      if ( v7 )
      {
        v15[v6] = v9 >> (8 - v13);
      }
      else if ( v12 == 479 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64, _QWORD))a3->lpVtbl->Write)(a3, v15, 480LL, 0LL);
        if ( v5 >= 0 )
        {
          memset_0(v15, 0, sizeof(v15));
        }
        v6 = 0;
      }
    }
    ++a2;
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
  }
  v5 = ((__int64 (__fastcall *)(IStream *, _BYTE *, _QWORD, _QWORD))a3->lpVtbl->Write)(a3, v15, v6, 0LL);
  IStream_Reset(a3);
  return (unsigned int)v5;
}
