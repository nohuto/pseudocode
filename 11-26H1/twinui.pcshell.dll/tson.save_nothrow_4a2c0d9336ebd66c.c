/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$?RV?$nvp@_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@_N@1@@Z
 *     ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
 *     ??$?RV?$nvp@AEAK@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAK@1@@Z
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  unsigned __int16 *v3; // rsi
  __int64 string_tag; // rax
  __int128 v7; // xmm0
  __int64 v8; // xmm1_8
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  bool v15; // zf
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rax
  __int128 v21; // xmm0
  __int64 v22; // xmm1_8
  __int64 v23; // rax
  __int64 v24; // xmm1_8
  const char *v25; // [rsp+28h] [rbp-19h] BYREF
  char v26; // [rsp+30h] [rbp-11h]
  char *v27; // [rsp+38h] [rbp-9h]
  const char *v28; // [rsp+40h] [rbp-1h] BYREF
  char v29; // [rsp+48h] [rbp+7h]
  __int128 v30; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+60h] [rbp+1Fh]
  const char *v32; // [rsp+68h] [rbp+27h] BYREF
  char v33; // [rsp+70h] [rbp+2Fh]
  bool v34; // [rsp+71h] [rbp+30h]
  struct tson::output_archive *v35; // [rsp+78h] [rbp+37h]
  _BYTE v36[24]; // [rsp+80h] [rbp+3Fh] BYREF
  __int16 v37; // [rsp+B0h] [rbp+6Fh] BYREF

  v26 = 4;
  v3 = (unsigned __int16 *)((char *)a2 + 16);
  v25 = "type";
  v27 = (char *)a2 + 16;
  string_tag = tson::make_string_tag((__int64)v36, *((_QWORD *)a2 + 1));
  v29 = 4;
  v28 = "name";
  v33 = 6;
  v7 = *(_OWORD *)string_tag;
  v35 = a2;
  v8 = *(_QWORD *)(string_tag + 16);
  v30 = v7;
  v32 = "reason";
  v31 = v8;
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v32);
  tson::output_archive::process<tson::nvp<tson::ansistring_tag>>((__int64)this, (__int64 *)&v28);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v25);
  v9 = *v3;
  if ( v9 > 0x12 )
  {
    v16 = v9 - 19;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 9;
          if ( v19 )
          {
            if ( v19 == 1 )
            {
              v20 = tson::make_string_tag((__int64)v36, *((_QWORD *)a2 + 3));
              v29 = 5;
              v28 = "value";
              v21 = *(_OWORD *)v20;
              v22 = *(_QWORD *)(v20 + 16);
              *(_QWORD *)this = "value";
              v30 = v21;
              *((_BYTE *)this + 8) = 5;
              v31 = v22;
              tson::output_archive::operator()<tson::string_tag &>((__int64)this, &v30);
            }
          }
          else
          {
            v23 = tson::make_string_tag((__int64)v36, *((_QWORD *)a2 + 3));
            v29 = 5;
            v28 = "value";
            v24 = *(_QWORD *)(v23 + 16);
            v30 = *(_OWORD *)v23;
            v31 = v24;
            tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>((__int64)this, (__int64 *)&v28);
          }
        }
        else
        {
          v26 = 5;
          v25 = "value";
          v27 = (char *)a2 + 24;
          tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)this, (__int64 *)&v25);
        }
      }
      else
      {
        v26 = 5;
        v25 = "value";
        v27 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<__int64 &>>((__int64)this, (__int64 *)&v25);
      }
    }
    else
    {
      v26 = 5;
      v25 = "value";
      v27 = (char *)a2 + 24;
      tson::output_archive::operator()<tson::nvp<unsigned long &>>(this, (__int64)&v25);
    }
  }
  else if ( v9 == 18 )
  {
    v26 = 5;
    v25 = "value";
    v27 = (char *)a2 + 24;
    tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v25);
  }
  else
  {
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
                v26 = 5;
                v25 = "value";
                v27 = (char *)(v3 + 4);
                tson::output_archive::operator()<tson::nvp<unsigned char &>>(this, (__int64)&v25);
              }
            }
            else
            {
              v26 = 5;
              v25 = "value";
              v27 = (char *)a2 + 24;
              tson::output_archive::operator()<tson::nvp<char &>>((__int64)this, (__int64 *)&v25);
            }
          }
          else
          {
            v15 = *((_WORD *)a2 + 12) == 0;
            v32 = "value";
            v33 = 5;
            v34 = !v15;
            tson::output_archive::operator()<tson::nvp<bool>>((__int64)this, (__int64)&v32);
          }
        }
        else
        {
          v26 = 5;
          v25 = "value";
          v27 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<double &>>((__int64)this, (__int64)&v25);
        }
      }
      else
      {
        v26 = 5;
        v25 = "value";
        v27 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v25);
      }
    }
    else
    {
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      v37 = *((_WORD *)a2 + 12);
      if ( tson::output_archive::write_type((__int64)this, v37 == 0, 13) )
      {
        tson::write_buffer::push_back(*((void ***)this + 18), &v37, 2uLL);
      }
    }
  }
}
