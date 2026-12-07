/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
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
  unsigned __int16 *v3; // rdi
  __int64 string_tag; // rax
  __m128i v7; // xmm0
  __int64 v8; // xmm1_8
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  char v15; // r14
  tson::write_buffer *v16; // rbx
  bool v17; // zf
  rsize_t v18; // r8
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __int64 v23; // rax
  __m128i v24; // xmm0
  __int64 v25; // xmm1_8
  __m128i *v26; // rax
  __int64 v27; // xmm1_8
  char v28; // r8
  const char *v29; // [rsp+20h] [rbp-29h] BYREF
  char v30; // [rsp+28h] [rbp-21h]
  char *v31; // [rsp+30h] [rbp-19h]
  __m128i v32; // [rsp+38h] [rbp-11h] BYREF
  __m128i v33; // [rsp+48h] [rbp-1h] BYREF
  __int64 v34; // [rsp+58h] [rbp+Fh]
  const char *v35; // [rsp+60h] [rbp+17h] BYREF
  char v36; // [rsp+68h] [rbp+1Fh]
  char v37[7]; // [rsp+69h] [rbp+20h] BYREF
  struct tson::output_archive *v38; // [rsp+70h] [rbp+27h]
  _BYTE v39[24]; // [rsp+78h] [rbp+2Fh] BYREF
  double v40; // [rsp+B0h] [rbp+67h] BYREF

  v30 = 4;
  v3 = (unsigned __int16 *)((char *)a2 + 16);
  v29 = "type";
  v31 = (char *)a2 + 16;
  string_tag = tson::make_string_tag((__int64)v39, *((_QWORD *)a2 + 1));
  v32.m128i_i8[8] = 4;
  v32.m128i_i64[0] = (__int64)"name";
  v36 = 6;
  v7 = *(__m128i *)string_tag;
  v38 = a2;
  v8 = *(_QWORD *)(string_tag + 16);
  v33 = v7;
  v35 = "reason";
  v34 = v8;
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v35);
  *(_QWORD *)this = "name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>(this, &v33);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v29);
  v9 = *v3;
  if ( v9 <= 0x12 )
  {
    if ( v9 == 18 )
    {
      v30 = 5;
      v29 = "value";
      v31 = (char *)a2 + 24;
      tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v29);
      return;
    }
    v10 = v9 - 2;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( !v11 )
      {
        v30 = 5;
        v29 = "value";
        v31 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v29);
        return;
      }
      v12 = v11 - 2;
      if ( v12 )
      {
        v13 = v12 - 6;
        if ( v13 )
        {
          v14 = v13 - 5;
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              v30 = 5;
              v29 = "value";
              v31 = (char *)(v3 + 4);
              tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)this, (__int64 *)&v29);
            }
          }
          else
          {
            *((_BYTE *)this + 8) = 5;
            *(_QWORD *)this = "value";
            v15 = *((_BYTE *)a2 + 24);
            if ( tson::output_archive::write_type((tson::write_buffer **)this, v15 == 0, 11) )
            {
              v16 = (tson::write_buffer *)*((_QWORD *)this + 18);
              if ( *((_QWORD *)v16 + 259) < *((_QWORD *)v16 + 260) || tson::write_buffer::reserve(v16, 1uLL) )
              {
                *(_BYTE *)(*((_QWORD *)v16 + 259))++ = v15;
              }
            }
          }
        }
        else
        {
          v36 = 5;
          v35 = "value";
          v17 = *((_WORD *)a2 + 12) == 0;
          *(_QWORD *)this = "value";
          v37[0] = !v17;
          *((_BYTE *)this + 8) = 5;
          tson::output_archive::operator()<bool &>((tson::write_buffer **)this, v37);
        }
        return;
      }
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      v40 = *((double *)a2 + 3);
      if ( !tson::output_archive::write_type((tson::write_buffer **)this, v40 == 0.0, 21) )
      {
        return;
      }
      v18 = 8LL;
    }
    else
    {
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      LOWORD(v40) = *((_WORD *)a2 + 12);
      if ( !tson::output_archive::write_type((tson::write_buffer **)this, LOWORD(v40) == 0, 13) )
      {
        return;
      }
      v18 = 2LL;
    }
LABEL_20:
    tson::write_buffer::push_back(*((void ***)this + 18), &v40, v18);
    return;
  }
  v19 = v9 - 19;
  if ( !v19 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    tson::output_archive::saveValue((void ***)this, *((_DWORD *)a2 + 6));
    return;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v28 = 19;
    goto LABEL_31;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v28 = 20;
LABEL_31:
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    v40 = *((double *)a2 + 3);
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, *(_QWORD *)&v40 == 0LL, v28) )
    {
      return;
    }
    v18 = 8LL;
    goto LABEL_20;
  }
  v22 = v21 - 9;
  if ( v22 )
  {
    if ( v22 == 1 )
    {
      v23 = tson::make_string_tag((__int64)v39, *((_QWORD *)a2 + 3));
      v32.m128i_i8[8] = 5;
      v32.m128i_i64[0] = (__int64)"value";
      v24 = *(__m128i *)v23;
      v25 = *(_QWORD *)(v23 + 16);
      *(_QWORD *)this = "value";
      v33 = v24;
      *((_BYTE *)this + 8) = 5;
      v34 = v25;
      tson::output_archive::operator()<tson::string_tag &>(this, &v33);
    }
  }
  else
  {
    v26 = (__m128i *)tson::make_string_tag((__int64)v39, *((_QWORD *)a2 + 3));
    v32.m128i_i8[8] = 5;
    v32.m128i_i64[0] = (__int64)"value";
    v27 = v26[1].m128i_i64[0];
    v33 = *v26;
    v34 = v27;
    tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(this, &v32);
  }
}
