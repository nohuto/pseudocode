/*
 * XREFs of GetCpcDifferentialFeedback
 * Callers:
 *     <none>
 * Callees:
 *     ReadIoMemRawEx
 */

unsigned __int64 __fastcall GetCpcDifferentialFeedback(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r10
  unsigned __int8 *v6; // rcx
  int v8; // edx
  __int64 v9; // r11
  __int64 v10; // r9
  char v11; // r8
  unsigned __int64 v12; // rdx
  char v13; // cl
  unsigned __int8 v14; // cl
  int v15; // edx
  __int64 v16; // r9
  char v17; // r8
  unsigned __int64 result; // rax
  char v19; // cl
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // al
  unsigned __int32 v22; // eax
  unsigned __int16 v23; // ax
  unsigned __int64 IoMemRaw; // rax
  char v25; // cl
  __int64 v26; // r10
  char v27; // cl

  v4 = a1;
  v6 = (unsigned __int8 *)(a1 + 272);
  v8 = *v6;
  if ( (_BYTE)v8 == 1 || (unsigned __int8)(v8 - 126) <= 1u )
  {
    v9 = 1LL;
    if ( !v6 )
    {
      v12 = 0LL;
      goto LABEL_13;
    }
    if ( (_BYTE)v8 == 126 )
    {
      v12 = *(unsigned int *)(v4 + 276);
      goto LABEL_13;
    }
    v10 = *(_QWORD *)(v4 + 276);
    v11 = *(_BYTE *)(v4 + 275);
    if ( v8 == 1 )
    {
      switch ( v11 )
      {
        case 8:
          v21 = __inbyte(v10);
          v12 = v21;
          break;
        case 32:
          v22 = __indword(v10);
          v12 = v22;
          break;
        case 16:
          v23 = __inword(v10);
          v12 = v23;
          break;
        default:
          v12 = 0LL;
          goto LABEL_13;
      }
    }
    else
    {
      if ( v8 != 127 )
      {
        v12 = 0LL;
        goto LABEL_13;
      }
      if ( v11 != 64 )
      {
        v12 = 0LL;
        goto LABEL_13;
      }
      v12 = __readmsr(v10);
    }
    if ( v12 )
    {
      v13 = *(_BYTE *)(v4 + 274);
      if ( v13 )
      {
        v12 >>= v13;
      }
      v14 = *(_BYTE *)(v4 + 273);
      if ( v14 < 0x40u )
      {
        goto LABEL_12;
      }
    }
  }
  else
  {
    IoMemRaw = ReadIoMemRawEx((__int64)v6);
    v12 = IoMemRaw;
    v9 = 1LL;
    if ( IoMemRaw )
    {
      v25 = *(_BYTE *)(v4 + 274);
      if ( v25 )
      {
        v12 = IoMemRaw >> v25;
      }
      v14 = *(_BYTE *)(v4 + 273);
      if ( v14 < 0x40u )
      {
LABEL_12:
        v12 &= (1LL << v14) - 1;
      }
    }
  }
LABEL_13:
  *a3 = v12;
  v15 = *(unsigned __int8 *)(v4 + 296);
  if ( (_BYTE)v15 == 1 || (unsigned __int8)(v15 - 126) <= 1u )
  {
    if ( v4 != -296 )
    {
      if ( (_BYTE)v15 == 126 )
      {
        result = *(unsigned int *)(v4 + 300);
        goto LABEL_25;
      }
      v16 = *(_QWORD *)(v4 + 300);
      v17 = *(_BYTE *)(v4 + 299);
      if ( v15 == 1 )
      {
        switch ( v17 )
        {
          case 8:
            LOBYTE(result) = __inbyte(v16);
            result = (unsigned __int8)result;
            goto LABEL_20;
          case 16:
            LOWORD(result) = __inword(v16);
            result = (unsigned __int16)result;
            goto LABEL_20;
          case 32:
            LODWORD(result) = __indword(v16);
            result = (unsigned int)result;
            goto LABEL_20;
        }
      }
      else if ( v15 == 127 && v17 == 64 )
      {
        result = __readmsr(v16);
LABEL_20:
        if ( result )
        {
          v19 = *(_BYTE *)(v4 + 298);
          if ( v19 )
          {
            result >>= v19;
          }
          v20 = *(_BYTE *)(v4 + 297);
          if ( v20 < 0x40u )
          {
            goto LABEL_24;
          }
        }
        goto LABEL_25;
      }
    }
    result = 0LL;
    goto LABEL_25;
  }
  result = ReadIoMemRawEx(v4 + 296);
  if ( result )
  {
    v27 = *(_BYTE *)(v26 + 298);
    if ( v27 )
    {
      result >>= v27;
    }
    v20 = *(_BYTE *)(v26 + 297);
    if ( v20 < 0x40u )
    {
LABEL_24:
      result &= (v9 << v20) - 1;
    }
  }
LABEL_25:
  *a4 = result;
  return result;
}
