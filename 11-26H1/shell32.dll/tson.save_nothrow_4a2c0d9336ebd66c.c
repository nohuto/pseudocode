/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 * Callees:
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$?RV?$nvp@_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@_N@1@@Z
 *     ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?saveValue@output_archive@tson@@QEAAXG@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int16 v7; // dx
  __int64 v8; // r8
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  bool v15; // zf
  size_t v16; // r8
  const char **v17; // rdx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  __int64 string_tag; // rax
  __int128 v23; // xmm0
  __int64 v24; // rax
  __int64 v25; // xmm1_8
  char v26; // r8
  const char *v27; // [rsp+20h] [rbp-50h] BYREF
  char v28; // [rsp+28h] [rbp-48h]
  bool v29; // [rsp+29h] [rbp-47h]
  char *v30; // [rsp+30h] [rbp-40h]
  __int16 v31; // [rsp+38h] [rbp-38h] BYREF
  const char *v32; // [rsp+40h] [rbp-30h] BYREF
  char v33; // [rsp+48h] [rbp-28h]
  _BYTE v34[24]; // [rsp+50h] [rbp-20h] BYREF

  v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( *(_BYTE *)(v4 + v6) );
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)v34 = v4;
  *(_WORD *)((char *)&v30 + 5) = 0;
  *(_DWORD *)((char *)&v30 + 1) = 0;
  *(_DWORD *)&v34[18] = 0;
  HIBYTE(v30) = 0;
  *(_WORD *)&v34[22] = 0;
  *(_QWORD *)this = "reason";
  *(_QWORD *)&v34[8] = v6;
  *((_BYTE *)this + 8) = 6;
  v7 = *(_WORD *)a2;
  v32 = "name";
  v33 = 4;
  *(_WORD *)&v34[16] = 0;
  tson::output_archive::saveValue((tson::write_buffer **)this, v7);
  *(_QWORD *)this = "name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>(this, (__int64)v34);
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "type";
  tson::output_archive::saveValue((tson::write_buffer **)this, *((_WORD *)a2 + 8));
  v9 = *((unsigned __int16 *)a2 + 8);
  if ( v9 <= 0x12 )
  {
    if ( v9 == 18 )
    {
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      tson::output_archive::saveValue((tson::write_buffer **)this, *((_WORD *)a2 + 12));
      return;
    }
    v10 = v9 - 2;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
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
                v28 = 5;
                v27 = "value";
                v30 = (char *)a2 + 24;
                tson::output_archive::process<tson::nvp<unsigned char &>>((__int64)this, (__int64 *)&v27);
              }
            }
            else
            {
              v28 = 5;
              v27 = "value";
              v30 = (char *)a2 + 24;
              tson::output_archive::operator()<tson::nvp<char &>>((__int64)this, (__int64 *)&v27);
            }
          }
          else
          {
            v15 = *((_WORD *)a2 + 12) == 0;
            v27 = "value";
            v28 = 5;
            v29 = !v15;
            tson::output_archive::operator()<tson::nvp<bool>>((__int64)this, (__int64 *)&v27);
          }
        }
        else
        {
          v28 = 5;
          v27 = "value";
          v30 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<double &>>((__int64)this, (__int64)&v27);
        }
      }
      else
      {
        v28 = 5;
        v27 = "value";
        v30 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v27);
      }
      return;
    }
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    v31 = *((_WORD *)a2 + 12);
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, v31 == 0, 13) )
    {
      return;
    }
    v16 = 2LL;
    v17 = (const char **)&v31;
LABEL_21:
    tson::write_buffer::push_back(*((tson::write_buffer **)this + 18), v17, v16);
    return;
  }
  v18 = v9 - 19;
  if ( !v18 )
  {
    v28 = 5;
    v27 = "value";
    v30 = (char *)a2 + 24;
    tson::output_archive::process<tson::nvp<unsigned long &>>((__int64)this, (__int64)&v27, v8);
    return;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v26 = 19;
    goto LABEL_32;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v26 = 20;
LABEL_32:
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    v27 = (const char *)*((_QWORD *)a2 + 3);
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, v27 == 0LL, v26) )
    {
      return;
    }
    v16 = 8LL;
    v17 = &v27;
    goto LABEL_21;
  }
  v21 = v20 - 9;
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      string_tag = tson::make_string_tag((__int64)&v27, *((_QWORD *)a2 + 3));
      v33 = 5;
      v32 = "value";
      v23 = *(_OWORD *)(string_tag + 8);
      *(_QWORD *)v34 = *(_QWORD *)string_tag;
      *(_QWORD *)this = "value";
      *(_OWORD *)&v34[8] = v23;
      *((_BYTE *)this + 8) = 5;
      tson::output_archive::operator()<tson::string_tag &>(this, (__int64)v34);
    }
  }
  else
  {
    v24 = tson::make_string_tag((__int64)&v27, *((_QWORD *)a2 + 3));
    v33 = 5;
    v32 = "value";
    v25 = *(_QWORD *)(v24 + 16);
    *(_OWORD *)v34 = *(_OWORD *)v24;
    *(_QWORD *)&v34[16] = v25;
    tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(this, (__int64)&v32);
  }
}
