/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  unsigned __int16 *v3; // rbx
  __int64 string_tag; // rax
  __int128 v7; // xmm0
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  char v14; // r14
  tson::write_buffer *v15; // rdi
  bool v16; // zf
  rsize_t v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  __int64 v22; // rax
  __int128 v23; // xmm0
  __int64 v24; // rax
  __int64 v25; // xmm1_8
  char v26; // r8
  const char *v27; // [rsp+20h] [rbp-29h] BYREF
  char v28; // [rsp+28h] [rbp-21h]
  char *v29; // [rsp+30h] [rbp-19h]
  const char *v30; // [rsp+38h] [rbp-11h] BYREF
  char v31; // [rsp+40h] [rbp-9h]
  _BYTE v32[24]; // [rsp+48h] [rbp-1h] BYREF
  const char *v33; // [rsp+60h] [rbp+17h] BYREF
  char v34; // [rsp+68h] [rbp+1Fh]
  char v35[7]; // [rsp+69h] [rbp+20h] BYREF
  struct tson::output_archive *v36; // [rsp+70h] [rbp+27h]
  _BYTE v37[24]; // [rsp+78h] [rbp+2Fh] BYREF
  double v38; // [rsp+B0h] [rbp+67h] BYREF

  v28 = 4;
  v3 = (unsigned __int16 *)((char *)a2 + 16);
  v27 = "type";
  v29 = (char *)a2 + 16;
  string_tag = tson::make_string_tag((__int64)v37, *((_QWORD *)a2 + 1));
  v31 = 4;
  v30 = "name";
  v34 = 6;
  v7 = *(_OWORD *)(string_tag + 8);
  *(_QWORD *)v32 = *(_QWORD *)string_tag;
  v33 = "reason";
  *(_OWORD *)&v32[8] = v7;
  v36 = a2;
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v33);
  *(_QWORD *)this = "name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>(this, (__int64)v32);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v27);
  v8 = *v3;
  if ( v8 <= 0x12 )
  {
    if ( v8 == 18 )
    {
      v28 = 5;
      v27 = "value";
      v29 = (char *)a2 + 24;
      tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v27);
      return;
    }
    v9 = v8 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        v28 = 5;
        v27 = "value";
        v29 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v27);
        return;
      }
      v11 = v10 - 2;
      if ( v11 )
      {
        v12 = v11 - 6;
        if ( v12 )
        {
          v13 = v12 - 5;
          if ( v13 )
          {
            if ( v13 == 1 )
            {
              v28 = 5;
              v27 = "value";
              v29 = (char *)a2 + 24;
              tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)this, (__int64 *)&v27);
            }
          }
          else
          {
            *((_BYTE *)this + 8) = 5;
            *(_QWORD *)this = "value";
            v14 = *((_BYTE *)a2 + 24);
            if ( tson::output_archive::write_type((tson::write_buffer **)this, v14 == 0, 11) )
            {
              v15 = (tson::write_buffer *)*((_QWORD *)this + 18);
              if ( *((_QWORD *)v15 + 259) < *((_QWORD *)v15 + 260) || tson::write_buffer::reserve(v15, 1uLL) )
              {
                *(_BYTE *)(*((_QWORD *)v15 + 259))++ = v14;
              }
            }
          }
        }
        else
        {
          v34 = 5;
          v33 = "value";
          v16 = *((_WORD *)a2 + 12) == 0;
          *(_QWORD *)this = "value";
          v35[0] = !v16;
          *((_BYTE *)this + 8) = 5;
          tson::output_archive::operator()<bool &>((tson::write_buffer **)this, v35);
        }
        return;
      }
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      v38 = *((double *)a2 + 3);
      if ( !tson::output_archive::write_type((tson::write_buffer **)this, v38 == 0.0, 21) )
      {
        return;
      }
      v17 = 8LL;
    }
    else
    {
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      LOWORD(v38) = *((_WORD *)a2 + 12);
      if ( !tson::output_archive::write_type((tson::write_buffer **)this, LOWORD(v38) == 0, 13) )
      {
        return;
      }
      v17 = 2LL;
    }
LABEL_20:
    tson::write_buffer::push_back(*((void ***)this + 18), &v38, v17);
    return;
  }
  v18 = v8 - 19;
  if ( !v18 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    tson::output_archive::saveValue((void ***)this, *((_DWORD *)a2 + 6));
    return;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v26 = 19;
    goto LABEL_31;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v26 = 20;
LABEL_31:
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    v38 = *((double *)a2 + 3);
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, *(_QWORD *)&v38 == 0LL, v26) )
    {
      return;
    }
    v17 = 8LL;
    goto LABEL_20;
  }
  v21 = v20 - 9;
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      v22 = tson::make_string_tag((__int64)v37, *((_QWORD *)a2 + 3));
      v31 = 5;
      v30 = "value";
      v23 = *(_OWORD *)(v22 + 8);
      *(_QWORD *)v32 = *(_QWORD *)v22;
      *(_QWORD *)this = "value";
      *(_OWORD *)&v32[8] = v23;
      *((_BYTE *)this + 8) = 5;
      tson::output_archive::operator()<tson::string_tag &>(this, (__int64)v32);
    }
  }
  else
  {
    v24 = tson::make_string_tag((__int64)v37, *((_QWORD *)a2 + 3));
    v31 = 5;
    v30 = "value";
    v25 = *(_QWORD *)(v24 + 16);
    *(_OWORD *)v32 = *(_OWORD *)v24;
    *(_QWORD *)&v32[16] = v25;
    tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(this, (__int64)&v30);
  }
}
