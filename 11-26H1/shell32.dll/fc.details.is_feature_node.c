/*
 * XREFs of ?is_feature_node@details@fc@@YA_NPEBDAEAIAEAUchange_profile@2@@Z
 * Callers:
 *     ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall fc::details::is_feature_node(
        fc::details *this,
        char *a2,
        unsigned int *a3,
        struct fc::change_profile *a4)
{
  unsigned int v6; // eax
  _BYTE *v7; // rdi
  int v8; // ecx
  _BYTE *v9; // rsi
  char v10; // al
  __int16 v11; // dx
  char v12; // al
  _BYTE *v14; // [rsp+20h] [rbp-28h] BYREF

  if ( !this )
  {
    return 0;
  }
  if ( *(_BYTE *)this != 102 )
  {
    return 0;
  }
  if ( *((_BYTE *)this + 1) != 99 )
  {
    return 0;
  }
  if ( *((_BYTE *)this + 2) != 95 )
  {
    return 0;
  }
  if ( *((char *)this + 3) < 48 )
  {
    return 0;
  }
  if ( *((char *)this + 4) > 57 )
  {
    return 0;
  }
  v14 = 0LL;
  v6 = _o_strtoul((__int64)this + 3, (__int64)&v14, 10LL);
  v7 = v14;
  if ( *v14 )
  {
    if ( *v14 != 95 )
    {
      return 0;
    }
  }
  *(_DWORD *)a2 = v6;
  if ( *v7 == 95 )
  {
    LOBYTE(v6) = v7[1] - 98;
    if ( (unsigned __int8)v6 <= 0x10u )
    {
      v8 = 81937;
      if ( _bittest(&v8, v6) )
      {
        v9 = v7 + 2;
        if ( (unsigned __int8)(v7[2] - 48) > 9u
          || (v11 = _o_strtoul((__int64)(v7 + 2), (__int64)&v14, 10LL), *v14) && *v14 != 95 )
        {
          v10 = 0;
        }
        else
        {
          v10 = 1;
          *((_WORD *)a3 + 1) = v11;
        }
        if ( !*v9 || *v9 == 95 || v10 )
        {
          v12 = v7[1];
          switch ( v12 )
          {
            case 'b':
              *(_BYTE *)a3 = 3;
              break;
            case 'f':
              *(_BYTE *)a3 = 0;
              break;
            case 'p':
              *(_BYTE *)a3 = 2;
              break;
            case 'r':
              *(_BYTE *)a3 = 1;
              break;
          }
        }
      }
    }
  }
  return 1;
}
