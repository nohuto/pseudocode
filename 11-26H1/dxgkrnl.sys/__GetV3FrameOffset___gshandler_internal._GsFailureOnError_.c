/*
 * XREFs of ??$__GetV3FrameOffset@U_GsFailureOnError@__gshandler_internal@@@@YA_KPEBUUNWIND_INFO_V3@@@Z
 * Callers:
 *     __GSHandlerCheckCommon
 * Callees:
 *     ?_HandleError@_GsFailureOnError@__gshandler_internal@@SAXXZ
 */

__int64 __fastcall __GetV3FrameOffset<__gshandler_internal::_GsFailureOnError>(_BYTE *a1)
{
  unsigned int v1; // edx
  __int64 v2; // r10
  unsigned __int8 *v3; // rcx
  unsigned int i; // edx
  __int64 v5; // rax
  int v6; // r9d
  unsigned __int8 v7; // dl
  unsigned __int8 v8; // r8
  __int64 v9; // rax

  v1 = (unsigned __int8)a1[3];
  v2 = a1[3] & 0x1F;
  if ( (a1[3] & 0x1F) == 0 )
  {
    return 0LL;
  }
  if ( (*a1 & 0x40) != 0 )
  {
    v3 = &a1[2 * v2 + 5];
  }
  else
  {
    v3 = &a1[(a1[3] & 0x1F) + 4];
  }
  for ( i = v1 >> 5; i; --i )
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
  v6 = 0;
  if ( !(_DWORD)v2 )
  {
    return 0LL;
  }
  while ( 1 )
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
            goto LABEL_38;
          }
LABEL_17:
          switch ( v7 )
          {
            case 7u:
            case 8u:
LABEL_34:
              v9 = 1LL;
              goto LABEL_35;
            case 9u:
              goto LABEL_32;
            case 0xAu:
              goto LABEL_33;
          }
          if ( v7 != 32 )
          {
            goto LABEL_38;
          }
          goto LABEL_22;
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
      goto LABEL_17;
    }
    switch ( v7 )
    {
      case 6u:
        goto LABEL_33;
      case 1u:
        goto LABEL_32;
      case 2u:
LABEL_33:
        v9 = 3LL;
        goto LABEL_35;
    }
    if ( v7 != 3 )
    {
      if ( v7 == 4 )
      {
        goto LABEL_34;
      }
      if ( v7 != 5 )
      {
LABEL_38:
        __gshandler_internal::_GsFailureOnError::_HandleError();
      }
LABEL_32:
      v9 = 5LL;
      goto LABEL_35;
    }
LABEL_22:
    v9 = 2LL;
LABEL_35:
    v3 += v9;
    if ( ++v6 >= (unsigned int)v2 )
    {
      return 0LL;
    }
  }
}
