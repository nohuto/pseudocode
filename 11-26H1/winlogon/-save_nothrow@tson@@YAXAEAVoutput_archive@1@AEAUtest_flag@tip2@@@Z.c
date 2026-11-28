/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x14007F8F4
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x14006EE24 (--$process@V-$nvp@AEAV-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V-$nvp@AEAV-$vector.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x14004DC20 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z @ 0x1400546B4 (--$-RV-$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Uansistrin.c)
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z @ 0x1400546E4 (-make_string_tag@tson@@YA-AUansistring_tag@1@PEBD@Z.c)
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z @ 0x14006DA10 (--$-RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z.c)
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z @ 0x14006DAE4 (--$-RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z.c)
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x14006DB3C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z @ 0x14006DC04 (--$-RV-$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x14006EAE8 (--$process@V-$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x14006EBA8 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z @ 0x14007F14C (-make_string_tag@tson@@YA-AUstring_tag@1@PEBG@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x14007F414 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x14007F8B0 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x140080464 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  unsigned __int16 *v3; // rbx
  __int64 string_tag; // rax
  __int128 v7; // xmm0
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  const char *v18; // rdx
  char v19; // r14
  tson::write_buffer *v20; // rdi
  bool v21; // zf
  const char *v22; // rdx
  rsize_t v23; // r8
  const char *v24; // rdx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // rax
  __int128 v30; // xmm0
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // xmm1_8
  const char *v34; // rdx
  const char *v35; // [rsp+20h] [rbp-29h] BYREF
  char v36; // [rsp+28h] [rbp-21h]
  char *v37; // [rsp+30h] [rbp-19h]
  const char *v38; // [rsp+38h] [rbp-11h] BYREF
  char v39; // [rsp+40h] [rbp-9h]
  _BYTE v40[24]; // [rsp+48h] [rbp-1h] BYREF
  const char *v41; // [rsp+60h] [rbp+17h] BYREF
  char v42; // [rsp+68h] [rbp+1Fh]
  char v43[7]; // [rsp+69h] [rbp+20h] BYREF
  struct tson::output_archive *v44; // [rsp+70h] [rbp+27h]
  _BYTE v45[24]; // [rsp+78h] [rbp+2Fh] BYREF
  double v46; // [rsp+B0h] [rbp+67h] BYREF

  v36 = 4;
  v3 = (unsigned __int16 *)((char *)a2 + 16);
  v35 = "type";
  v37 = (char *)a2 + 16;
  string_tag = tson::make_string_tag((__int64)v45, *((_QWORD *)a2 + 1));
  v39 = 4;
  v38 = "name";
  v42 = 6;
  v7 = *(_OWORD *)(string_tag + 8);
  *(_QWORD *)v40 = *(_QWORD *)string_tag;
  v41 = "reason";
  *(_OWORD *)&v40[8] = v7;
  v44 = a2;
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v41, v8);
  *(_QWORD *)this = "name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>(this, (__int64)v40, v9);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v35, v10);
  v12 = *v3;
  if ( v12 <= 0x12 )
  {
    if ( v12 == 18 )
    {
      v36 = 5;
      v35 = "value";
      v37 = (char *)a2 + 24;
      tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v35, v11);
      return;
    }
    v13 = v12 - 2;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        v36 = 5;
        v35 = "value";
        v37 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v35, v11);
        return;
      }
      v15 = v14 - 2;
      if ( v15 )
      {
        v16 = v15 - 6;
        if ( v16 )
        {
          v17 = v16 - 5;
          if ( v17 )
          {
            if ( v17 == 1 )
            {
              v36 = 5;
              v35 = "value";
              v37 = (char *)a2 + 24;
              tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)this, (__int64 *)&v35, v11);
            }
          }
          else
          {
            v18 = "value";
            *((_BYTE *)this + 8) = 5;
            *(_QWORD *)this = "value";
            LOBYTE(v11) = 11;
            v19 = *((_BYTE *)a2 + 24);
            LOBYTE(v18) = v19 == 0;
            if ( (unsigned __int8)tson::output_archive::write_type(this, v18, v11) )
            {
              v20 = (tson::write_buffer *)*((_QWORD *)this + 18);
              if ( *((_QWORD *)v20 + 259) < *((_QWORD *)v20 + 260) || tson::write_buffer::reserve(v20, 1uLL) )
                *(_BYTE *)(*((_QWORD *)v20 + 259))++ = v19;
            }
          }
        }
        else
        {
          v42 = 5;
          v41 = "value";
          v21 = *((_WORD *)a2 + 12) == 0;
          *(_QWORD *)this = "value";
          v43[0] = !v21;
          *((_BYTE *)this + 8) = 5;
          tson::output_archive::operator()<bool &>((__int64)this, v43, v11);
        }
        return;
      }
      v22 = "value";
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      LOBYTE(v11) = 21;
      v46 = *((double *)a2 + 3);
      LOBYTE(v22) = v46 == 0.0;
      if ( !(unsigned __int8)tson::output_archive::write_type(this, v22, v11) )
        return;
      v23 = 8LL;
    }
    else
    {
      v24 = "value";
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      LOBYTE(v11) = 13;
      LOWORD(v46) = *((_WORD *)a2 + 12);
      LOBYTE(v24) = LOWORD(v46) == 0;
      if ( !(unsigned __int8)tson::output_archive::write_type(this, v24, v11) )
        return;
      v23 = 2LL;
    }
LABEL_20:
    tson::write_buffer::push_back(*((void ***)this + 18), &v46, v23);
    return;
  }
  v25 = v12 - 19;
  if ( !v25 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    tson::output_archive::saveValue((void ***)this, *((unsigned int *)a2 + 6), v11);
    return;
  }
  v26 = v25 - 1;
  if ( !v26 )
  {
    LOBYTE(v11) = 19;
    goto LABEL_31;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    LOBYTE(v11) = 20;
LABEL_31:
    v34 = "value";
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    v46 = *((double *)a2 + 3);
    LOBYTE(v34) = *(_QWORD *)&v46 == 0LL;
    if ( !(unsigned __int8)tson::output_archive::write_type(this, v34, v11) )
      return;
    v23 = 8LL;
    goto LABEL_20;
  }
  v28 = v27 - 9;
  if ( v28 )
  {
    if ( v28 == 1 )
    {
      v29 = tson::make_string_tag((__int64)v45, *((_QWORD *)a2 + 3));
      v39 = 5;
      v38 = "value";
      v30 = *(_OWORD *)(v29 + 8);
      *(_QWORD *)v40 = *(_QWORD *)v29;
      *(_QWORD *)this = "value";
      *(_OWORD *)&v40[8] = v30;
      *((_BYTE *)this + 8) = 5;
      tson::output_archive::operator()<tson::string_tag &>(this, (__int64)v40, v31);
    }
  }
  else
  {
    v32 = tson::make_string_tag((__int64)v45, *((_QWORD *)a2 + 3));
    v39 = 5;
    v38 = "value";
    v33 = *(_QWORD *)(v32 + 16);
    *(_OWORD *)v40 = *(_OWORD *)v32;
    *(_QWORD *)&v40[16] = v33;
    tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(this, (__int64)&v38);
  }
}
