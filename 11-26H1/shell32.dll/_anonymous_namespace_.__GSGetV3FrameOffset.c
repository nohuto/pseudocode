/*
 * XREFs of _anonymous_namespace_::__GSGetV3FrameOffset
 * Callers:
 *     __GSHandlerCheckCommon
 * Callees:
 *     __report_gsfailure
 */

__int64 __fastcall anonymous_namespace_::__GSGetV3FrameOffset(_BYTE *a1)
{
  __int64 v1; // r11
  __int64 i; // rcx
  unsigned __int8 *v3; // rdx
  int v4; // eax
  __int64 v5; // r8
  unsigned int j; // r10d
  unsigned __int8 v7; // r8
  unsigned __int8 v8; // r9
  __int64 v9; // rax

  v1 = a1[3] & 0x1F;
  if ( (a1[3] & 0x1F) == 0 )
  {
    return 0LL;
  }
  if ( (*a1 & 0x40) != 0 )
  {
    v3 = &a1[2 * v1 + 5];
  }
  else
  {
    v3 = &a1[(a1[3] & 0x1F) + 4];
  }
  v4 = (unsigned __int8)a1[3] >> 5;
  for ( i = 0LL; v4; --v4 )
  {
    v5 = *v3 >> 3;
    if ( (_DWORD)v5 )
    {
      if ( (*v3 & 2) != 0 )
      {
        v3 += 2 * v5 + 7;
      }
      else
      {
        v3 += (unsigned int)v5 + 6;
      }
    }
    else
    {
      v3 += 3;
    }
  }
  for ( j = 0; j < (unsigned int)v1; ++j )
  {
    v7 = *v3;
    if ( *v3 > 3u )
    {
      v8 = v7 & 0xF;
      if ( (unsigned __int8)((v7 & 0xF) - 8) > 2u )
      {
        v8 = v7 & 7;
        if ( (unsigned __int8)((v7 & 7) - 4) > 3u )
        {
          v7 &= 0x3Fu;
          if ( v7 != 32 )
          {
            goto LABEL_40;
          }
LABEL_18:
          switch ( v7 )
          {
            case 7u:
            case 8u:
LABEL_35:
              v9 = 1LL;
              goto LABEL_36;
            case 9u:
              goto LABEL_33;
            case 0xAu:
              goto LABEL_34;
          }
          if ( v7 != 32 )
          {
            goto LABEL_40;
          }
          goto LABEL_23;
        }
      }
      v7 = v8;
    }
    if ( !v7 )
    {
      return v3[1] & 0xF0;
    }
    if ( v7 > 6u )
    {
      goto LABEL_18;
    }
    switch ( v7 )
    {
      case 6u:
        goto LABEL_34;
      case 1u:
        goto LABEL_33;
      case 2u:
LABEL_34:
        v9 = 3LL;
        goto LABEL_36;
    }
    if ( v7 != 3 )
    {
      if ( v7 == 4 )
      {
        goto LABEL_35;
      }
      if ( v7 != 5 )
      {
LABEL_40:
        _report_gsfailure(0LL);
      }
LABEL_33:
      v9 = 5LL;
      goto LABEL_36;
    }
LABEL_23:
    v9 = 2LL;
LABEL_36:
    v3 += v9;
  }
  return i;
}
