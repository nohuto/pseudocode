/*
 * XREFs of EtwpGetNextEventOffsetType
 * Callers:
 *     EtwpCompressBuffer
 *     EtwpInvokeEventCallback
 *     EtwpSendBufferToDebugger
 *     EtwpSendTraceEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpGetNextEventOffsetType(unsigned int *a1, unsigned int a2, unsigned int *a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // eax
  bool v10; // cf
  bool v11; // zf
  int v12; // eax
  unsigned int v13; // eax

  v3 = *a1;
  v5 = a2;
  *a3 = 0;
  if ( !(_DWORD)v3 || a2 < 0x48 || a2 >= (unsigned __int64)(v3 - 4) )
  {
    return 0LL;
  }
  v7 = *(unsigned int *)((char *)a1 + a2);
  if ( (v7 & 0xFF000000) != 0x90000000 )
  {
    if ( (v7 & 0xFF000000) != 0xC0000000 )
    {
      return 0LL;
    }
    v8 = BYTE2(v7);
    if ( (v7 & 0xFF0000u) > 0xD0000 )
    {
      if ( BYTE2(v7) == 16 || BYTE2(v7) == 17 )
      {
        if ( v5 >= v3 - 8 )
        {
          return 0LL;
        }
        v9 = *(unsigned __int16 *)((char *)a1 + v5 + 4);
        v10 = (unsigned __int16)v9 < 0x10u;
        goto LABEL_21;
      }
      if ( BYTE2(v7) != 18 && BYTE2(v7) != 19 )
      {
        v12 = BYTE2(v7) - 20;
        v11 = BYTE2(v7) == 20;
LABEL_18:
        if ( !v11 && v12 != 1 )
        {
          return 0LL;
        }
        v9 = (unsigned __int16)v7;
        v10 = (unsigned __int16)v7 < 0x30u;
LABEL_21:
        if ( !v10 )
        {
          goto LABEL_25;
        }
        return 0LL;
      }
    }
    else if ( (v7 & 0xFF0000) != 0xD0000 )
    {
      if ( BYTE2(v7) == 1 || BYTE2(v7) == 2 )
      {
        if ( v5 >= v3 - 8 )
        {
          return 0LL;
        }
        v9 = *(unsigned __int16 *)((char *)a1 + v5 + 4);
        v10 = v9 < 0x20;
        goto LABEL_21;
      }
      if ( BYTE2(v7) == 3 || BYTE2(v7) == 4 )
      {
        if ( v5 >= v3 - 8 )
        {
          return 0LL;
        }
        v9 = *(unsigned __int16 *)((char *)a1 + v5 + 4);
        v10 = v9 < 0x18;
        goto LABEL_21;
      }
      v12 = BYTE2(v7) - 10;
      v11 = BYTE2(v7) == 10;
      goto LABEL_18;
    }
    v9 = (unsigned __int16)v7;
    v10 = (unsigned __int16)v7 < 0x50u;
    goto LABEL_21;
  }
  if ( (v7 & 0xFFF8) == 0 )
  {
    return 0LL;
  }
  v8 = 15;
  v9 = (unsigned __int16)v7;
LABEL_25:
  v13 = (v9 + 7) & 0xFFFFFFF8;
  if ( v13 >= (unsigned int)v3 || v13 + (unsigned int)v5 > (unsigned int)v3 )
  {
    return 0LL;
  }
  *a3 = v13;
  return v8;
}
