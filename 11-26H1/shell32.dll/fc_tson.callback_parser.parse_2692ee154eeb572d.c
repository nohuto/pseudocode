/*
 * XREFs of ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ
 *     ?parse_until@callback_parser@fc_tson@@AEAAJW4archive_marker@details@2@@Z
 * Callees:
 *     ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z
 *     ??$parse_string@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@_J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@_K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@_N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@E@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@F@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@H@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@I@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@M@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ??$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z
 *     ?parse_until@callback_parser@fc_tson@@AEAAJW4archive_marker@details@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall fc_tson::callback_parser::parse(
        fc_tson::callback_parser *this,
        enum fc_tson::details::archive_marker *a2,
        char *a3)
{
  tson::read_buffer *v6; // rdi
  unsigned __int8 *v7; // rax
  unsigned __int8 v8; // r13
  __int64 result; // rax
  int v10; // r14d
  __int64 v11; // r8
  unsigned __int8 *v12; // rsi
  tson::read_buffer *v13; // rcx
  unsigned __int8 v14; // r12
  __int16 v15; // r10
  unsigned __int64 *v16; // rsi
  unsigned __int64 *v17; // r15
  unsigned __int64 v18; // r14
  unsigned __int8 *v19; // rcx
  unsigned __int8 *v20; // rcx
  unsigned __int8 *v21; // rax
  unsigned __int8 *v22; // r9
  const char *v23; // r8
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  unsigned __int8 *v37; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v38[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+54h] [rbp-ACh] BYREF
  enum fc_tson::details::archive_marker *v40; // [rsp+58h] [rbp-A8h]
  char v41[288]; // [rsp+60h] [rbp-A0h] BYREF

  v40 = a2;
  v6 = (fc_tson::callback_parser *)((char *)this + 16);
  v7 = fc_tson::read_buffer::advance((fc_tson::callback_parser *)((char *)this + 16));
  v8 = 0;
  if ( *((_BYTE *)this + 40) )
  {
    *(_DWORD *)this = 2324;
    return 2147748116LL;
  }
  v10 = *v7;
  if ( (unsigned __int8)v10 > 0x80u )
  {
    return 2147942413LL;
  }
  if ( (_BYTE)v10 == 0x80 )
  {
    goto LABEL_44;
  }
  if ( (unsigned __int8)v10 > 0xDu )
  {
    if ( (unsigned __int8)v10 > 0x13u )
    {
      switch ( v10 )
      {
        case 20:
          result = fc_tson::callback_parser::parse_type<unsigned __int64>((__int64)this, (__int64)a3, v6);
          break;
        case 21:
          result = fc_tson::callback_parser::parse_type<double>((__int64)this, (__int64)a3, v6);
          break;
        case 22:
          result = fc_tson::callback_parser::parse_type<float>((__int64)this, (__int64)a3, v6);
          break;
        case 23:
          result = fc_tson::callback_parser::parse_string<char>((__int64)this, (__int64)a3, (__int64)v6);
          break;
        case 24:
          result = fc_tson::callback_parser::parse_string<unsigned short>(this, a3, (unsigned __int16 **)v6);
          break;
        default:
          return 2147942413LL;
      }
    }
    else if ( (_BYTE)v10 == 19 )
    {
      result = fc_tson::callback_parser::parse_type<__int64>((__int64)this, (__int64)a3, v6);
    }
    else
    {
      switch ( v10 )
      {
        case 14:
          result = fc_tson::callback_parser::parse_type<unsigned short>((__int64)this, (__int64)a3, v6);
          break;
        case 15:
          result = fc_tson::callback_parser::parse_type<int>((__int64)this, (__int64)a3, v6);
          break;
        case 16:
          result = fc_tson::callback_parser::parse_type<unsigned int>((__int64)this, (__int64)a3, v6);
          break;
        case 17:
          result = fc_tson::callback_parser::parse_type<long>((__int64)this, (__int64)a3, v6);
          break;
        default:
          result = fc_tson::callback_parser::parse_type<unsigned long>((__int64)this, (__int64)a3, v6);
          break;
      }
    }
LABEL_43:
    if ( (int)result < 0 )
    {
      return result;
    }
    goto LABEL_44;
  }
  if ( (_BYTE)v10 == 13 )
  {
    result = fc_tson::callback_parser::parse_type<short>((__int64)this, (__int64)a3, v6);
    goto LABEL_43;
  }
  if ( (unsigned __int8)v10 <= 7u )
  {
    if ( (_BYTE)v10 != 7 )
    {
      switch ( v10 )
      {
        case 1:
          v39 = *((_DWORD *)this + 14);
          if ( (*((_BYTE *)this + 52) & 8) != 0 )
          {
            tson::read_buffer::consume_n(v6, &v39, 4uLL);
            if ( *((_BYTE *)this + 40) )
            {
              *(_DWORD *)this = 2326;
              return 2147748118LL;
            }
          }
          result = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 8LL))(
                     *((_QWORD *)this + 1),
                     a3);
          if ( (int)result < 0 )
          {
            *(_DWORD *)this = 2305;
            return result;
          }
          result = fc_tson::callback_parser::parse_until(this, 2);
          if ( (int)result < 0 )
          {
            return result;
          }
          result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
          if ( (int)result < 0 )
          {
            *(_DWORD *)this = 2306;
            return result;
          }
          break;
        case 2:
          goto LABEL_26;
        case 3:
          *(_WORD *)v38 = 0;
          tson::read_buffer::consume_n(v6, v38, 2uLL);
          v11 = *((unsigned int *)this + 14);
          v39 = *((_DWORD *)this + 14);
          if ( (*((_BYTE *)this + 52) & 8) != 0 )
          {
            tson::read_buffer::consume_n(v6, &v39, 4uLL);
            v11 = v39;
          }
          if ( *((_BYTE *)this + 40) )
          {
            *(_DWORD *)this = 2325;
            return 2147748117LL;
          }
          result = (*(__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))(**((_QWORD **)this + 1) + 24LL))(
                     *((_QWORD *)this + 1),
                     a3,
                     v11,
                     *(unsigned __int16 *)v38);
          if ( (int)result < 0 )
          {
            *(_DWORD *)this = 2307;
            return result;
          }
          result = fc_tson::callback_parser::parse_until(this, 4);
          if ( (int)result < 0 )
          {
            return result;
          }
          result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
          if ( (int)result < 0 )
          {
            *(_DWORD *)this = 2308;
            return result;
          }
          break;
        case 4:
LABEL_26:
          *(_BYTE *)a2 = v10;
          return 0LL;
        case 5:
          goto LABEL_45;
        case 6:
          break;
        default:
          return 2147942413LL;
      }
    }
LABEL_44:
    *(_BYTE *)a2 = 0;
    return 0LL;
  }
  if ( v10 == 8 )
  {
    goto LABEL_44;
  }
  if ( v10 != 9 )
  {
    if ( v10 == 10 )
    {
      result = fc_tson::callback_parser::parse_type<bool>((__int64)this, (__int64)a3, v6);
    }
    else if ( v10 == 11 )
    {
      result = fc_tson::callback_parser::parse_type<char>((__int64)this, (__int64)a3, v6);
    }
    else
    {
      result = fc_tson::callback_parser::parse_type<unsigned char>((__int64)this, (__int64)a3, v6);
    }
    goto LABEL_43;
  }
LABEL_45:
  v12 = fc_tson::read_buffer::advance(v6);
  tson::read_buffer::consume_n(v13, v41, *v12);
  if ( *((_BYTE *)this + 40) )
  {
    *(_DWORD *)this = 2327;
    return 2147748119LL;
  }
  v41[*v12] = 0;
  v14 = 0;
  v38[0] = 0;
  v15 = 0;
  LOWORD(v39) = 0;
  v16 = (unsigned __int64 *)((char *)this + 24);
  v17 = (unsigned __int64 *)((char *)this + 32);
  if ( (_BYTE)v10 == 9 )
  {
    fc_tson::read_buffer::consume<unsigned char>((__int64)v6, v38);
    v18 = *v16;
    v14 = v38[0];
    v19 = (unsigned __int8 *)(*v16 + v38[0]);
    if ( (unsigned __int64)v19 > *v17 )
    {
      *((_BYTE *)this + 40) = 1;
      v18 = 0LL;
    }
    else
    {
      *v16 = (unsigned __int64)v19;
    }
    tson::read_buffer::consume_n(v6, &v39, 2uLL);
    v20 = (unsigned __int8 *)*v16;
    v15 = v39;
    v21 = (unsigned __int8 *)(*v16 + (unsigned __int16)v39);
    if ( (unsigned __int64)v21 > *v17 )
    {
      *((_BYTE *)this + 40) = 1;
      v22 = 0LL;
      v21 = v20;
    }
    else
    {
      *v16 = (unsigned __int64)v21;
      v22 = v20;
    }
    if ( (unsigned __int64)v21 >= *v17 )
    {
      *((_BYTE *)this + 40) = 1;
    }
    else
    {
      v8 = *v21;
      *v16 = (unsigned __int64)(v21 + 1);
    }
    if ( *((_BYTE *)this + 40) )
    {
      *(_DWORD *)this = 2328;
      return 2147748120LL;
    }
  }
  else
  {
    v18 = 0LL;
    v22 = 0LL;
  }
  if ( (*((_BYTE *)this + 48) & 1) == 0 )
  {
    goto LABEL_95;
  }
  v23 = 0LL;
  if ( *v16 < *v17 )
  {
    v24 = *(unsigned __int8 *)*v16;
    if ( (unsigned __int8)v24 > 0x11u )
    {
      v31 = v24 - 18;
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( v33 )
          {
            v34 = v33 - 1;
            if ( v34 )
            {
              v35 = v34 - 1;
              if ( v35 )
              {
                v36 = v35 - 1;
                if ( v36 )
                {
                  if ( v36 == 1 )
                  {
                    v23 = "PCWSTR";
                  }
                }
                else
                {
                  v23 = "PCSTR";
                }
              }
              else
              {
                v23 = "float";
              }
            }
            else
            {
              v23 = "double";
            }
          }
          else
          {
            v23 = "unsigned long long";
          }
        }
        else
        {
          v23 = "long long";
        }
      }
      else
      {
        v23 = "unsigned long";
      }
    }
    else if ( (_BYTE)v24 == 17 )
    {
      v23 = "long";
    }
    else
    {
      v25 = v24 - 10;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( v28 )
            {
              v29 = v28 - 1;
              if ( v29 )
              {
                v30 = v29 - 1;
                if ( v30 )
                {
                  if ( v30 == 1 )
                  {
                    v23 = "unsigned int";
                  }
                }
                else
                {
                  v23 = "int";
                }
              }
              else
              {
                v23 = "unsigned short";
              }
            }
            else
            {
              v23 = "short";
            }
          }
          else
          {
            v23 = "unsigned char";
          }
        }
        else
        {
          v23 = "char";
        }
      }
      else
      {
        v23 = "bool";
      }
    }
  }
  v37 = v22;
  LOBYTE(v22) = v8;
  result = (*(__int64 (__fastcall **)(_QWORD, char *, const char *, unsigned __int8 *, unsigned __int64, _WORD, unsigned __int8 *, __int16))(**((_QWORD **)this + 1) + 40LL))(
             *((_QWORD *)this + 1),
             v41,
             v23,
             v22,
             v18,
             v14,
             v37,
             v15);
  if ( (int)result < 0 )
  {
    *(_DWORD *)this = 2309;
  }
  else
  {
LABEL_95:
    *((_BYTE *)this + 60) = (v8 & 2) != 0;
    return fc_tson::callback_parser::parse(this, v40, v41);
  }
  return result;
}
