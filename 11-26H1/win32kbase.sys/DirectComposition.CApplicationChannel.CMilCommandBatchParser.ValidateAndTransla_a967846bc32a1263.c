/*
 * XREFs of ?ValidateAndTranslateCommandGenerated@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 * Callers:
 *     ?ValidateAndTranslateHandles@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@QEAAJXZ
 * Callees:
 *     ?TranslateMilCommandBatchHandle@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 *     ?TranslateMilCommandBatchHandleArray@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CMilCommandBatchParser::ValidateAndTranslateCommandGenerated(
        DirectComposition::CApplicationChannel **this,
        int *a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  int *v6; // rdx
  char v7; // r9
  int v8; // r8d
  bool v9; // zf
  int v11; // r8d
  int v12; // r8d
  int *v13; // rdi
  char *v14; // rbx
  int *v15; // rax
  int *v16; // rdx
  bool v17; // zf
  int *v18; // rdi
  char *v19; // rbx
  int *v20; // rax
  int *v21; // rdx
  bool v22; // zf
  int v23; // r8d
  bool v24; // zf
  bool v25; // zf
  bool v26; // cf
  bool v27; // zf
  bool v28; // zf
  int v29; // r8d
  int v30; // r9d
  int v31; // r8d
  int v32; // r8d
  bool v33; // zf
  int v34; // r8d
  bool v35; // zf
  int v36; // r8d
  bool v37; // cf
  bool v38; // cf
  int v39; // r8d
  int v40; // r8d
  bool v41; // zf
  bool v42; // zf
  bool v43; // zf
  bool v44; // zf
  int v45; // r8d
  bool v46; // zf
  int v47; // r8d
  bool v48; // zf
  int v49; // r8d
  bool v50; // zf
  int v51; // r8d
  bool v52; // zf
  bool v53; // zf
  bool v54; // zf
  bool v55; // zf
  bool v56; // zf
  int v57; // r8d
  int v58; // r8d
  int v59; // r8d
  bool v60; // zf
  bool v61; // zf
  bool v62; // zf
  bool v63; // zf
  bool v64; // zf
  bool v65; // zf
  int v66; // r8d
  int v67; // r8d
  bool v68; // zf
  bool v69; // zf
  bool v70; // zf
  bool v71; // zf
  bool v72; // zf
  int v73; // r8d
  bool v74; // zf
  bool v75; // zf
  bool v76; // zf
  bool v77; // zf
  bool v78; // zf
  bool v79; // zf
  int v80; // r8d
  bool v81; // zf
  bool v82; // zf
  int v83; // r8d
  bool v84; // zf
  bool v85; // zf
  bool v86; // zf
  bool v87; // zf
  bool v88; // zf
  bool v89; // zf
  __int64 v90; // [rsp+20h] [rbp-10h]
  unsigned int v91; // [rsp+58h] [rbp+28h] BYREF

  v3 = a3;
  v91 = 0;
  switch ( *a2 )
  {
    case 1:
    case 2:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      goto LABEL_3;
    case 3:
    case 6:
      v9 = a3 == 12;
      goto LABEL_7;
    case 4:
    case 8:
      v9 = a3 == 16;
      goto LABEL_7;
    case 5:
      if ( a3 != 60 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        3,
        0,
        &v91);
      v6 = a2 + 6;
      v7 = 1;
      goto LABEL_4;
    case 7:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        3,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_15;
    case 9:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      v11 = 3;
      goto LABEL_18;
    case 10:
    case 11:
      v9 = a3 == 28;
LABEL_7:
      if ( !v9 )
      {
        goto LABEL_8;
      }
LABEL_3:
      v6 = a2 + 1;
      v7 = 0;
LABEL_4:
      v8 = 3;
      goto LABEL_5;
    case 12:
    case 13:
      if ( a3 != 20 )
      {
        goto LABEL_8;
      }
      v12 = 9;
      goto LABEL_24;
    case 14:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        10,
        0,
        &v91);
      v13 = a2 + 2;
      v14 = (char *)&v13[(unsigned int)((unsigned __int64)(v3 - 12) >> 2)];
      if ( v13 < (int *)v14 )
      {
        v15 = v13;
        do
        {
          v16 = v13;
          v13 = v15 + 1;
          DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
            this,
            v16,
            49,
            0,
            &v91);
          v15 = v13;
        }
        while ( v13 < (int *)v14 );
      }
      return v91;
    case 15:
    case 18:
    case 20:
      v17 = a3 == 16;
      goto LABEL_33;
    case 16:
      v17 = a3 == 12;
      goto LABEL_33;
    case 17:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        10,
        0,
        &v91);
      v18 = a2 + 2;
      v19 = (char *)&v18[(unsigned int)((unsigned __int64)(v3 - 12) >> 2)];
      if ( v18 < (int *)v19 )
      {
        v20 = v18;
        do
        {
          v21 = v18;
          v18 = v20 + 1;
          DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
            this,
            v21,
            49,
            0,
            &v91);
          v20 = v18;
        }
        while ( v18 < (int *)v19 );
      }
      return v91;
    case 19:
      v17 = a3 == 44;
LABEL_33:
      if ( !v17 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_35;
    case 21:
      v22 = a3 == 12;
      goto LABEL_44;
    case 22:
    case 26:
    case 31:
      v22 = a3 == 20;
      goto LABEL_44;
    case 23:
      if ( a3 >= 0x10 )
      {
        goto LABEL_45;
      }
      goto LABEL_8;
    case 24:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        18,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_51;
    case 25:
    case 27:
    case 28:
    case 29:
    case 30:
      v22 = a3 == 16;
LABEL_44:
      if ( !v22 )
      {
        goto LABEL_8;
      }
LABEL_45:
      v6 = a2 + 1;
      v7 = 0;
      v8 = 18;
      goto LABEL_5;
    case 32:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v23 = 18;
      goto LABEL_55;
    case 33:
    case 43:
    case 44:
    case 187:
      v56 = a3 == 8;
      goto LABEL_292;
    case 34:
    case 201:
    case 202:
      v56 = a3 == 16;
      goto LABEL_292;
    case 35:
      v24 = a3 == 16;
      goto LABEL_57;
    case 36:
      v24 = a3 == 12;
LABEL_57:
      if ( !v24 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      goto LABEL_25;
    case 37:
    case 199:
    case 200:
    case 262:
      v25 = a3 == 16;
      goto LABEL_61;
    case 38:
      v25 = a3 == 12;
      goto LABEL_61;
    case 39:
    case 182:
    case 185:
    case 192:
    case 196:
      v56 = a3 == 12;
      goto LABEL_292;
    case 40:
    case 42:
      v26 = a3 < 0xC;
      goto LABEL_279;
    case 41:
    case 189:
    case 203:
      v56 = a3 == 28;
      goto LABEL_292;
    case 45:
      if ( a3 != 52 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 10;
      goto LABEL_67;
    case 46:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      v11 = 23;
      goto LABEL_18;
    case 47:
    case 48:
    case 49:
    case 51:
      v27 = a3 == 20;
      goto LABEL_72;
    case 50:
      v27 = a3 == 16;
      goto LABEL_72;
    case 52:
      v27 = a3 == 36;
LABEL_72:
      if ( !v27 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_74;
    case 53:
      v28 = a3 == 20;
      goto LABEL_78;
    case 54:
    case 55:
    case 58:
    case 59:
      v28 = a3 == 24;
      goto LABEL_78;
    case 56:
      v28 = a3 == 28;
      goto LABEL_78;
    case 57:
      v28 = a3 == 16;
      goto LABEL_78;
    case 60:
      v28 = a3 == 76;
LABEL_78:
      if ( !v28 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_80;
    case 61:
      if ( a3 == 32 )
      {
        goto LABEL_86;
      }
      goto LABEL_8;
    case 62:
      if ( a3 < 0x10 )
      {
        goto LABEL_8;
      }
LABEL_86:
      v6 = a2 + 1;
      v7 = 0;
      v8 = 29;
      goto LABEL_5;
    case 63:
      if ( a3 != 28 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_91;
    case 64:
    case 66:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v29 = 33;
      goto LABEL_94;
    case 65:
    case 68:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v31 = 33;
      goto LABEL_98;
    case 67:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        33,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_101;
    case 69:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_104;
    case 70:
    case 71:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v32 = 34;
      goto LABEL_107;
    case 72:
    case 343:
      if ( a3 != 28 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_110;
    case 73:
      if ( a3 != 28 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 39;
      v7 = 0;
      goto LABEL_5;
    case 74:
      v33 = a3 == 60;
      goto LABEL_114;
    case 75:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v34 = 40;
      goto LABEL_118;
    case 76:
      v33 = a3 == 36;
      goto LABEL_114;
    case 77:
      v33 = a3 == 16;
      goto LABEL_114;
    case 78:
      v33 = a3 == 68;
LABEL_114:
      if ( !v33 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 40;
      goto LABEL_5;
    case 79:
    case 83:
    case 84:
      v35 = a3 == 16;
      goto LABEL_124;
    case 80:
      v35 = a3 == 28;
      goto LABEL_124;
    case 81:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v36 = 44;
      goto LABEL_130;
    case 82:
      v35 = a3 == 24;
LABEL_124:
      if ( !v35 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_126;
    case 85:
    case 86:
      if ( a3 != 20 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 48;
      v7 = 0;
      goto LABEL_5;
    case 87:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      v11 = 49;
      goto LABEL_18;
    case 88:
      v37 = a3 < 0x10;
      goto LABEL_137;
    case 89:
    case 90:
      v37 = a3 < 0x14;
LABEL_137:
      if ( v37 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
LABEL_101:
      v8 = 49;
      goto LABEL_5;
    case 91:
      v38 = a3 < 0xC;
      goto LABEL_141;
    case 92:
      if ( a3 == 52 )
      {
        goto LABEL_142;
      }
      goto LABEL_8;
    case 93:
      v38 = a3 < 0x1C;
LABEL_141:
      if ( v38 )
      {
        goto LABEL_8;
      }
LABEL_142:
      v6 = a2 + 1;
      v7 = 0;
      v8 = 54;
      goto LABEL_5;
    case 94:
      if ( a3 != 28 )
      {
        goto LABEL_8;
      }
      v39 = 54;
      goto LABEL_148;
    case 95:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        54,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
LABEL_110:
      v8 = 36;
      goto LABEL_5;
    case 96:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v40 = 55;
      goto LABEL_154;
    case 97:
    case 98:
    case 99:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_157;
    case 100:
      if ( a3 != 36 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        61,
        0,
        &v91);
      v6 = a2 + 6;
      goto LABEL_67;
    case 101:
      v41 = a3 == 12;
      goto LABEL_161;
    case 102:
      v41 = a3 == 28;
LABEL_161:
      if ( !v41 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 61;
      goto LABEL_5;
    case 103:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      v11 = 62;
      goto LABEL_18;
    case 104:
      v42 = a3 == 56;
      goto LABEL_167;
    case 105:
      v42 = a3 == 16;
      goto LABEL_167;
    case 106:
      v42 = a3 == 52;
      goto LABEL_167;
    case 107:
      v42 = a3 == 24;
LABEL_167:
      if ( !v42 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 63;
      goto LABEL_5;
    case 108:
      v43 = a3 == 28;
      goto LABEL_173;
    case 109:
    case 110:
    case 114:
    case 117:
      v43 = a3 == 16;
      goto LABEL_173;
    case 111:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        64,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 59;
      goto LABEL_5;
    case 112:
      v43 = a3 == 20;
      goto LABEL_173;
    case 113:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        64,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_182;
    case 115:
      if ( a3 >= 0x18 )
      {
        goto LABEL_174;
      }
      goto LABEL_8;
    case 116:
      v43 = a3 == 24;
LABEL_173:
      if ( !v43 )
      {
        goto LABEL_8;
      }
LABEL_174:
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_175;
    case 118:
    case 126:
      v44 = a3 == 24;
      goto LABEL_187;
    case 119:
    case 128:
      if ( a3 >= 0x10 )
      {
        goto LABEL_188;
      }
      goto LABEL_8;
    case 120:
    case 122:
      v44 = a3 == 28;
      goto LABEL_187;
    case 121:
      v44 = a3 == 12;
      goto LABEL_187;
    case 123:
    case 130:
    case 132:
      v44 = a3 == 16;
      goto LABEL_187;
    case 124:
    case 125:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v45 = 65;
      goto LABEL_196;
    case 127:
      if ( a3 < 0x14 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        65,
        0,
        &v91);
      v6 = a2 + 3;
      goto LABEL_197;
    case 129:
    case 131:
      v44 = a3 == 20;
      goto LABEL_187;
    case 133:
    case 136:
      v44 = a3 == 32;
      goto LABEL_187;
    case 134:
      v44 = a3 == 36;
LABEL_187:
      if ( !v44 )
      {
        goto LABEL_8;
      }
LABEL_188:
      v6 = a2 + 1;
      v7 = 0;
      v8 = 65;
      goto LABEL_5;
    case 135:
      v46 = a3 == 28;
      goto LABEL_204;
    case 137:
      v46 = a3 == 36;
LABEL_204:
      if ( !v46 )
      {
        goto LABEL_8;
      }
      v47 = 65;
      goto LABEL_206;
    case 138:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        68,
        0,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 2,
        67,
        1,
        &v91);
      v6 = a2 + 3;
      v7 = 1;
      v8 = 67;
      goto LABEL_5;
    case 139:
    case 142:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v29 = 69;
LABEL_94:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v29,
        0,
        &v91);
      v30 = 49;
      goto LABEL_95;
    case 140:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        69,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_214;
    case 141:
      if ( a3 != 72 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        69,
        0,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 3,
        131,
        1,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 11,
        3,
        1,
        &v91);
      v6 = a2 + 12;
      goto LABEL_19;
    case 143:
      if ( a3 >= 0x14 )
      {
        goto LABEL_218;
      }
      goto LABEL_8;
    case 144:
    case 145:
    case 146:
      v48 = a3 == 16;
      goto LABEL_220;
    case 147:
    case 148:
      v48 = a3 == 36;
LABEL_220:
      if ( !v48 )
      {
        goto LABEL_8;
      }
LABEL_218:
      v6 = a2 + 1;
      v7 = 0;
      v8 = 69;
      goto LABEL_5;
    case 149:
    case 151:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 70;
      v7 = 0;
      goto LABEL_5;
    case 150:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        70,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_227;
    case 152:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v49 = 70;
      goto LABEL_230;
    case 153:
      if ( a3 != 20 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
LABEL_15:
      v8 = 71;
      goto LABEL_5;
    case 154:
    case 156:
      v50 = a3 == 36;
      goto LABEL_234;
    case 155:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v34 = 72;
      goto LABEL_118;
    case 157:
      v50 = a3 == 16;
      goto LABEL_234;
    case 158:
      v50 = a3 == 68;
LABEL_234:
      if ( !v50 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 72;
      goto LABEL_5;
    case 159:
      if ( a3 != 52 )
      {
        goto LABEL_8;
      }
      v51 = 74;
      goto LABEL_242;
    case 160:
    case 161:
      if ( a3 != 20 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 78;
      v7 = 0;
      goto LABEL_5;
    case 162:
      v52 = a3 == 76;
      goto LABEL_246;
    case 163:
      v52 = a3 == 228;
      goto LABEL_246;
    case 164:
      v52 = a3 == 112;
      goto LABEL_246;
    case 165:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v23 = 80;
LABEL_55:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v23,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 157;
      goto LABEL_5;
    case 166:
      v52 = a3 == 16;
      goto LABEL_246;
    case 167:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        80,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 145;
      goto LABEL_5;
    case 168:
      v52 = a3 == 220;
LABEL_246:
      if ( !v52 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 80;
      goto LABEL_5;
    case 169:
      if ( a3 >= 0xC )
      {
        goto LABEL_257;
      }
      goto LABEL_8;
    case 170:
      if ( a3 != 32 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        81,
        0,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 2,
        33,
        1,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 3,
        33,
        1,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 4,
        33,
        1,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 5,
        33,
        1,
        &v91);
      v6 = a2 + 6;
      goto LABEL_197;
    case 171:
      v53 = a3 == 148;
      goto LABEL_261;
    case 172:
      v53 = a3 == 32;
LABEL_261:
      if ( !v53 )
      {
        goto LABEL_8;
      }
LABEL_257:
      v6 = a2 + 1;
      v7 = 0;
LABEL_182:
      v8 = 81;
      goto LABEL_5;
    case 173:
      v54 = a3 == 60;
      goto LABEL_265;
    case 174:
      v54 = a3 == 16;
      goto LABEL_265;
    case 175:
    case 180:
      v55 = a3 == 20;
      goto LABEL_269;
    case 176:
      v55 = a3 == 44;
      goto LABEL_269;
    case 177:
    case 178:
    case 179:
      v55 = a3 == 24;
LABEL_269:
      if ( !v55 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 86;
      goto LABEL_5;
    case 181:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 88;
      v7 = 0;
      goto LABEL_5;
    case 183:
      v56 = a3 == 128;
      goto LABEL_292;
    case 184:
    case 194:
      v56 = a3 == 44;
      goto LABEL_292;
    case 186:
      v56 = a3 == 60;
      goto LABEL_292;
    case 188:
      v26 = a3 < 8;
LABEL_279:
      if ( !v26 )
      {
        return v91;
      }
      goto LABEL_8;
    case 190:
      v56 = a3 == 32;
      goto LABEL_292;
    case 191:
    case 195:
      v56 = a3 == 36;
      goto LABEL_292;
    case 193:
      v25 = a3 == 36;
      goto LABEL_61;
    case 197:
      v56 = a3 == 156;
      goto LABEL_292;
    case 198:
      v25 = a3 == 24;
      goto LABEL_61;
    case 204:
    case 258:
      v25 = a3 == 20;
      goto LABEL_61;
    case 205:
      v56 = a3 == 24;
LABEL_292:
      if ( v56 )
      {
        return v91;
      }
      goto LABEL_8;
    case 206:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      v11 = 89;
      goto LABEL_18;
    case 207:
      if ( a3 != 28 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 92;
      v7 = 0;
      goto LABEL_5;
    case 208:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      v11 = 93;
      goto LABEL_18;
    case 209:
    case 212:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        93,
        0,
        &v91);
      v30 = 92;
      goto LABEL_95;
    case 210:
    case 214:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v57 = 93;
      goto LABEL_304;
    case 211:
      if ( a3 == 28 )
      {
        goto LABEL_306;
      }
      goto LABEL_8;
    case 213:
      if ( a3 < 0x10 )
      {
        goto LABEL_8;
      }
LABEL_306:
      v6 = a2 + 1;
      v7 = 0;
      v8 = 93;
      goto LABEL_5;
    case 215:
    case 217:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 95;
      goto LABEL_242;
    case 216:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        95,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_313;
    case 218:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v36 = 95;
      goto LABEL_130;
    case 219:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 96;
      v7 = 0;
      goto LABEL_5;
    case 220:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v36 = 96;
      goto LABEL_130;
    case 221:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 96;
      goto LABEL_242;
    case 222:
    case 225:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        97,
        0,
        &v91);
      v30 = 95;
      goto LABEL_95;
    case 223:
    case 232:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        97,
        0,
        &v91);
      v30 = 96;
      goto LABEL_95;
    case 224:
    case 227:
    case 228:
    case 229:
    case 230:
    case 231:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 97;
      v7 = 0;
      goto LABEL_5;
    case 226:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        97,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_330;
    case 233:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 98;
      v7 = 0;
      goto LABEL_5;
    case 234:
      if ( a3 >= 0x1C )
      {
        goto LABEL_334;
      }
      goto LABEL_8;
    case 235:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
LABEL_334:
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_335;
    case 236:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v58 = 100;
      goto LABEL_340;
    case 237:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v59 = 100;
      goto LABEL_344;
    case 238:
    case 239:
    case 242:
    case 244:
      v60 = a3 == 16;
      goto LABEL_347;
    case 240:
    case 243:
      v60 = a3 == 20;
      goto LABEL_347;
    case 241:
      v60 = a3 == 48;
LABEL_347:
      if ( !v60 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 102;
      goto LABEL_5;
    case 245:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 103;
      goto LABEL_242;
    case 246:
    case 250:
    case 251:
      v61 = a3 == 20;
      goto LABEL_354;
    case 247:
      v61 = a3 == 12;
      goto LABEL_354;
    case 248:
    case 252:
      v61 = a3 == 16;
      goto LABEL_354;
    case 249:
      v61 = a3 == 28;
LABEL_354:
      if ( !v61 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 105;
      goto LABEL_5;
    case 253:
      v62 = a3 == 20;
      goto LABEL_360;
    case 254:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v34 = 106;
LABEL_118:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v34,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_119;
    case 255:
      v62 = a3 == 36;
LABEL_360:
      if ( !v62 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 106;
      goto LABEL_5;
    case 256:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 108;
      goto LABEL_242;
    case 257:
      if ( a3 != 12 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 108;
      v7 = 0;
      goto LABEL_5;
    case 259:
    case 260:
      v25 = a3 == 28;
LABEL_61:
      if ( !v25 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_26;
    case 261:
      if ( a3 != 20 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        109,
        0,
        &v91);
      v6 = a2 + 3;
      goto LABEL_25;
    case 263:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 113;
      v7 = 0;
      goto LABEL_5;
    case 264:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        120,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 117;
      goto LABEL_5;
    case 265:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        120,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_378;
    case 266:
      if ( a3 < 0x10 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 120;
      goto LABEL_5;
    case 267:
    case 269:
    case 270:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 127;
      v7 = 0;
      goto LABEL_5;
    case 268:
      if ( a3 != 32 )
      {
        goto LABEL_8;
      }
      v12 = 127;
      goto LABEL_24;
    case 271:
    case 272:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v32 = 130;
LABEL_107:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v32,
        0,
        &v91);
      v30 = 152;
      goto LABEL_95;
    case 273:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v59 = 130;
LABEL_344:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v59,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      goto LABEL_345;
    case 274:
      if ( a3 >= 0x14 )
      {
        goto LABEL_390;
      }
      goto LABEL_8;
    case 275:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      v11 = 133;
LABEL_18:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v11,
        0,
        &v91);
      v6 = a2 + 2;
LABEL_19:
      v7 = 1;
      goto LABEL_20;
    case 276:
      if ( a3 != 76 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 135;
      v7 = 0;
      goto LABEL_5;
    case 277:
      if ( a3 != 28 )
      {
        goto LABEL_8;
      }
      v51 = 135;
      goto LABEL_242;
    case 278:
    case 281:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v36 = 138;
      goto LABEL_130;
    case 279:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v58 = 138;
      goto LABEL_340;
    case 280:
    case 283:
    case 284:
    case 286:
      v63 = a3 == 16;
      goto LABEL_402;
    case 282:
      if ( a3 >= 0x10 )
      {
        goto LABEL_403;
      }
      goto LABEL_8;
    case 285:
      v63 = a3 == 28;
LABEL_402:
      if ( !v63 )
      {
        goto LABEL_8;
      }
LABEL_403:
      v6 = a2 + 1;
      v8 = 138;
      v7 = 0;
      goto LABEL_5;
    case 287:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v36 = 139;
      goto LABEL_130;
    case 288:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v49 = 139;
LABEL_230:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v49,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
LABEL_126:
      v8 = 44;
      goto LABEL_5;
    case 289:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v40 = 152;
      goto LABEL_154;
    case 290:
    case 293:
    case 294:
      v64 = a3 == 16;
      goto LABEL_414;
    case 291:
    case 292:
      v64 = a3 == 20;
LABEL_414:
      if ( !v64 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
LABEL_345:
      v8 = 153;
      goto LABEL_5;
    case 295:
    case 299:
      v65 = a3 == 12;
      goto LABEL_418;
    case 296:
    case 298:
    case 301:
    case 309:
    case 313:
    case 314:
    case 315:
    case 316:
    case 324:
      v65 = a3 == 16;
      goto LABEL_418;
    case 297:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        154,
        0,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 2,
        154,
        1,
        &v91);
      v6 = a2 + 3;
      goto LABEL_67;
    case 300:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 154;
      goto LABEL_242;
    case 302:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v12 = 154;
      goto LABEL_24;
    case 303:
    case 307:
    case 321:
    case 326:
      v65 = a3 == 28;
      goto LABEL_418;
    case 304:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v58 = 154;
      goto LABEL_340;
    case 305:
      v65 = a3 == 112;
      goto LABEL_418;
    case 306:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        154,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 35;
      goto LABEL_5;
    case 308:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        154,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 45;
      goto LABEL_5;
    case 310:
      v65 = a3 == 36;
      goto LABEL_418;
    case 311:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        154,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
LABEL_175:
      v8 = 64;
      goto LABEL_5;
    case 312:
    case 317:
      v65 = a3 == 24;
      goto LABEL_418;
    case 318:
    case 320:
      v65 = a3 == 20;
      goto LABEL_418;
    case 319:
      v65 = a3 == 52;
LABEL_418:
      if ( !v65 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_68;
    case 322:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v66 = 154;
      goto LABEL_443;
    case 323:
      if ( a3 != 20 )
      {
        goto LABEL_8;
      }
      v67 = 154;
      goto LABEL_446;
    case 325:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v36 = 154;
      goto LABEL_130;
    case 327:
    case 332:
      v68 = a3 == 16;
      goto LABEL_450;
    case 328:
    case 329:
    case 330:
      v68 = a3 == 20;
LABEL_450:
      if ( !v68 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 160;
      v7 = 0;
      goto LABEL_5;
    case 331:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 160;
      goto LABEL_242;
    case 333:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        163,
        0,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 2,
        31,
        1,
        &v91);
      v6 = a2 + 3;
      goto LABEL_457;
    case 342:
      if ( a3 != 24 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        22,
        0,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 3,
        55,
        1,
        &v91);
      v6 = a2 + 4;
      goto LABEL_341;
    case 344:
      v54 = a3 == 12;
LABEL_265:
      if ( !v54 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 82;
      goto LABEL_5;
    case 345:
      if ( a3 != 36 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 84;
      v7 = 0;
      goto LABEL_5;
    case 346:
      if ( a3 != 76 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 85;
      v7 = 0;
      goto LABEL_5;
    case 347:
      if ( a3 != 28 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
LABEL_20:
      v8 = 131;
      goto LABEL_5;
    case 348:
      if ( a3 != 28 )
      {
        goto LABEL_8;
      }
LABEL_390:
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_149;
    case 349:
      if ( a3 != 40 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        156,
        0,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 2,
        154,
        1,
        &v91);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 3,
        154,
        1,
        &v91);
      v6 = a2 + 4;
      goto LABEL_457;
    case 350:
    case 351:
    case 352:
    case 353:
    case 354:
    case 355:
    case 356:
    case 357:
    case 358:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 1;
      v7 = 0;
      goto LABEL_5;
    case 359:
      v69 = a3 == 28;
      goto LABEL_474;
    case 360:
      v69 = a3 == 16;
LABEL_474:
      if ( !v69 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 2;
      goto LABEL_5;
    case 361:
    case 362:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
LABEL_214:
      v8 = 4;
      goto LABEL_5;
    case 363:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 5;
      v7 = 0;
      goto LABEL_5;
    case 364:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v47 = 6;
      goto LABEL_206;
    case 365:
    case 366:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v31 = 6;
LABEL_98:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v31,
        0,
        &v91);
      v30 = 10;
      goto LABEL_95;
    case 367:
    case 368:
      if ( a3 != 20 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 6;
      v7 = 0;
      goto LABEL_5;
    case 369:
    case 370:
    case 371:
    case 372:
    case 373:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 7;
      v7 = 0;
      goto LABEL_5;
    case 374:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 13;
      v7 = 0;
      goto LABEL_5;
    case 375:
    case 376:
    case 377:
    case 378:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 15;
      v7 = 0;
      goto LABEL_5;
    case 379:
    case 385:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 17;
      goto LABEL_242;
    case 380:
    case 383:
    case 384:
    case 389:
      v70 = a3 == 16;
      goto LABEL_496;
    case 381:
    case 388:
      v70 = a3 == 20;
LABEL_496:
      if ( v70 )
      {
        goto LABEL_497;
      }
      goto LABEL_8;
    case 382:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v66 = 17;
      goto LABEL_443;
    case 386:
    case 387:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
LABEL_497:
      v6 = a2 + 1;
      v7 = 0;
LABEL_51:
      v8 = 17;
      goto LABEL_5;
    case 390:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v67 = 17;
LABEL_446:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v67,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 158;
      goto LABEL_5;
    case 391:
      v71 = a3 == 28;
      goto LABEL_506;
    case 392:
    case 393:
    case 394:
    case 395:
      v71 = a3 == 16;
LABEL_506:
      if ( !v71 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
LABEL_313:
      v8 = 19;
      goto LABEL_5;
    case 396:
      v72 = a3 == 16;
      goto LABEL_510;
    case 397:
      v72 = a3 == 28;
LABEL_510:
      if ( !v72 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 20;
      goto LABEL_5;
    case 398:
    case 399:
    case 400:
    case 401:
    case 402:
    case 403:
    case 404:
    case 405:
    case 406:
    case 407:
    case 408:
    case 409:
    case 410:
    case 411:
    case 412:
    case 413:
    case 414:
    case 415:
    case 416:
    case 417:
    case 418:
    case 419:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 21;
      v7 = 0;
      goto LABEL_5;
    case 420:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 26;
      v7 = 0;
      goto LABEL_5;
    case 421:
    case 422:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 27;
      goto LABEL_5;
    case 423:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v73 = 27;
      goto LABEL_521;
    case 424:
    case 425:
    case 428:
    case 429:
    case 431:
      v74 = a3 == 16;
      goto LABEL_523;
    case 426:
    case 427:
      if ( a3 >= 0xC )
      {
        goto LABEL_524;
      }
      goto LABEL_8;
    case 430:
      v74 = a3 == 20;
LABEL_523:
      if ( !v74 )
      {
        goto LABEL_8;
      }
LABEL_524:
      v6 = a2 + 1;
      v7 = 0;
      v8 = 28;
      goto LABEL_5;
    case 432:
    case 433:
    case 436:
      v75 = a3 == 20;
      goto LABEL_529;
    case 434:
    case 435:
      v75 = a3 == 16;
LABEL_529:
      if ( !v75 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 38;
      goto LABEL_5;
    case 437:
      v76 = a3 == 28;
      goto LABEL_533;
    case 438:
      v76 = a3 == 20;
LABEL_533:
      if ( !v76 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 41;
      goto LABEL_5;
    case 439:
      if ( a3 != 20 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
LABEL_119:
      v8 = 42;
      goto LABEL_5;
    case 440:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 42;
      goto LABEL_242;
    case 441:
      v77 = a3 == 28;
      goto LABEL_541;
    case 442:
      v77 = a3 == 24;
      goto LABEL_541;
    case 443:
      v77 = a3 == 16;
LABEL_541:
      if ( !v77 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 43;
      goto LABEL_5;
    case 444:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        46,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 23;
      goto LABEL_5;
    case 445:
      if ( a3 == 16 )
      {
        goto LABEL_548;
      }
      goto LABEL_8;
    case 446:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        46,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
LABEL_335:
      v8 = 99;
      goto LABEL_5;
    case 447:
    case 448:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
LABEL_548:
      v6 = a2 + 1;
      v7 = 0;
LABEL_227:
      v8 = 46;
      goto LABEL_5;
    case 449:
    case 450:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        46,
        0,
        &v91);
      v30 = 16;
      goto LABEL_95;
    case 451:
    case 452:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 47;
      v7 = 0;
      goto LABEL_5;
    case 453:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v66 = 47;
LABEL_443:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v66,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 146;
      goto LABEL_5;
    case 454:
    case 469:
      if ( a3 == 16 )
      {
        goto LABEL_560;
      }
      goto LABEL_8;
    case 455:
    case 456:
    case 459:
    case 460:
    case 463:
    case 464:
    case 465:
    case 466:
    case 467:
    case 468:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
LABEL_560:
      v6 = a2 + 1;
      v7 = 0;
      v8 = 50;
      goto LABEL_5;
    case 457:
    case 458:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        50,
        0,
        &v91);
      v30 = 50;
      goto LABEL_95;
    case 461:
    case 462:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v57 = 50;
LABEL_304:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v57,
        0,
        &v91);
      v30 = 31;
      goto LABEL_95;
    case 470:
      if ( a3 != 28 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 51;
      v7 = 0;
      goto LABEL_5;
    case 471:
    case 472:
    case 473:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 52;
      v7 = 0;
      goto LABEL_5;
    case 474:
    case 475:
      if ( a3 >= 0xC )
      {
        goto LABEL_572;
      }
      goto LABEL_8;
    case 476:
    case 477:
      v78 = a3 == 16;
      goto LABEL_575;
    case 478:
      v78 = a3 == 20;
      goto LABEL_575;
    case 479:
      v78 = a3 == 28;
LABEL_575:
      if ( !v78 )
      {
        goto LABEL_8;
      }
LABEL_572:
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_573;
    case 484:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v40 = 58;
      goto LABEL_154;
    case 485:
    case 486:
    case 487:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 58;
      v7 = 0;
      goto LABEL_5;
    case 488:
    case 489:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        58,
        0,
        &v91);
      v30 = 20;
      goto LABEL_95;
    case 490:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 60;
      v7 = 0;
      goto LABEL_5;
    case 491:
    case 492:
    case 494:
    case 496:
    case 499:
    case 500:
    case 501:
    case 502:
    case 503:
    case 504:
    case 505:
    case 506:
    case 508:
    case 509:
    case 510:
    case 511:
    case 512:
    case 513:
    case 514:
    case 515:
    case 516:
    case 517:
    case 518:
    case 520:
    case 521:
    case 522:
    case 523:
    case 524:
    case 525:
    case 526:
    case 527:
    case 528:
    case 534:
    case 538:
    case 542:
    case 546:
    case 553:
    case 556:
      v79 = a3 == 16;
      goto LABEL_588;
    case 493:
    case 495:
      v79 = a3 == 24;
      goto LABEL_588;
    case 497:
    case 498:
      v79 = a3 == 20;
LABEL_588:
      if ( v79 )
      {
        goto LABEL_589;
      }
      goto LABEL_8;
    case 507:
    case 519:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v47 = 66;
LABEL_206:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v47,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
LABEL_35:
      v8 = 10;
      goto LABEL_5;
    case 529:
    case 530:
    case 531:
    case 535:
    case 539:
    case 543:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v45 = 66;
LABEL_196:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v45,
        0,
        &v91);
      v6 = a2 + 2;
LABEL_197:
      v7 = 1;
LABEL_104:
      v8 = 33;
      goto LABEL_5;
    case 532:
    case 533:
    case 536:
    case 537:
    case 540:
    case 541:
    case 544:
    case 545:
    case 551:
    case 552:
    case 554:
    case 555:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
LABEL_589:
      v6 = a2 + 1;
      v7 = 0;
      v8 = 66;
      goto LABEL_5;
    case 547:
    case 548:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        66,
        0,
        &v91);
      v30 = 81;
      goto LABEL_95;
    case 549:
    case 550:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        66,
        0,
        &v91);
      v30 = 64;
      goto LABEL_95;
    case 557:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
LABEL_330:
      v8 = 75;
      goto LABEL_5;
    case 558:
    case 559:
    case 560:
    case 561:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v80 = 75;
      goto LABEL_606;
    case 562:
    case 563:
      if ( a3 != 20 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 76;
      v7 = 0;
      goto LABEL_5;
    case 564:
    case 565:
    case 566:
    case 567:
    case 568:
    case 569:
    case 570:
    case 571:
    case 572:
    case 573:
    case 574:
    case 575:
    case 576:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 77;
      v7 = 0;
      goto LABEL_5;
    case 577:
    case 578:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v36 = 83;
      goto LABEL_130;
    case 579:
    case 580:
    case 581:
    case 582:
    case 583:
    case 584:
    case 585:
    case 586:
    case 587:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 87;
      v7 = 0;
      goto LABEL_5;
    case 588:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v36 = 87;
LABEL_130:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v36,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 16;
      goto LABEL_5;
    case 589:
      v81 = a3 == 28;
      goto LABEL_618;
    case 590:
    case 591:
    case 592:
    case 593:
    case 594:
    case 596:
      v81 = a3 == 16;
      goto LABEL_618;
    case 595:
      v81 = a3 == 24;
LABEL_618:
      if ( !v81 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 90;
      goto LABEL_5;
    case 597:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 91;
      goto LABEL_242;
    case 598:
    case 599:
    case 600:
      if ( a3 != 20 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 101;
      v7 = 0;
      goto LABEL_5;
    case 601:
    case 602:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      goto LABEL_628;
    case 603:
      v82 = a3 == 20;
      goto LABEL_630;
    case 604:
      v82 = a3 == 24;
LABEL_630:
      if ( !v82 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 107;
      goto LABEL_5;
    case 605:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v73 = 107;
      goto LABEL_521;
    case 606:
    case 607:
    case 608:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 110;
      v7 = 0;
      goto LABEL_5;
    case 609:
    case 610:
    case 611:
    case 612:
    case 613:
    case 614:
    case 615:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 111;
      v7 = 0;
      goto LABEL_5;
    case 616:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 112;
      v7 = 0;
      goto LABEL_5;
    case 617:
    case 618:
    case 619:
    case 620:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 114;
      v7 = 0;
      goto LABEL_5;
    case 621:
    case 622:
    case 623:
    case 624:
    case 625:
    case 626:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 115;
      v7 = 0;
      goto LABEL_5;
    case 627:
    case 635:
    case 636:
    case 637:
    case 638:
    case 639:
    case 640:
    case 641:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
LABEL_378:
      v8 = 119;
      goto LABEL_5;
    case 628:
    case 629:
    case 630:
    case 631:
    case 632:
    case 633:
    case 634:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        119,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 133;
      goto LABEL_5;
    case 642:
    case 645:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v83 = 121;
      goto LABEL_651;
    case 643:
      v84 = a3 == 28;
      goto LABEL_653;
    case 644:
    case 646:
      v84 = a3 == 16;
LABEL_653:
      if ( !v84 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 121;
      goto LABEL_5;
    case 647:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        122,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
LABEL_80:
      v8 = 25;
      goto LABEL_5;
    case 648:
    case 649:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        123,
        0,
        &v91);
      v30 = 123;
      goto LABEL_95;
    case 650:
    case 651:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        123,
        0,
        &v91);
      v30 = 116;
      goto LABEL_95;
    case 652:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        123,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 122;
      goto LABEL_5;
    case 653:
    case 654:
    case 657:
    case 659:
    case 661:
      v85 = a3 == 16;
      goto LABEL_665;
    case 655:
    case 658:
    case 660:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v83 = 125;
LABEL_651:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v83,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 118;
      goto LABEL_5;
    case 656:
      v85 = a3 == 24;
LABEL_665:
      if ( !v85 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v7 = 0;
      v8 = 125;
      goto LABEL_5;
    case 662:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        128,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 123;
      goto LABEL_5;
    case 663:
    case 664:
    case 665:
    case 666:
    case 667:
    case 668:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 129;
      v7 = 0;
      goto LABEL_5;
    case 669:
    case 670:
    case 671:
    case 672:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 134;
      v7 = 0;
      goto LABEL_5;
    case 673:
    case 675:
    case 677:
    case 678:
    case 679:
    case 680:
    case 682:
    case 684:
    case 685:
      v86 = a3 == 16;
      goto LABEL_677;
    case 674:
    case 681:
      v86 = a3 == 24;
      goto LABEL_677;
    case 676:
    case 683:
      v86 = a3 == 28;
LABEL_677:
      if ( !v86 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 137;
      v7 = 0;
      goto LABEL_5;
    case 686:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        140,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
      v8 = 141;
      goto LABEL_5;
    case 687:
    case 691:
    case 692:
    case 693:
    case 694:
    case 696:
    case 697:
      v87 = a3 == 16;
      goto LABEL_684;
    case 688:
    case 690:
      v87 = a3 == 28;
LABEL_684:
      if ( !v87 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 142;
      v7 = 0;
      goto LABEL_5;
    case 689:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v12 = 142;
LABEL_24:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v12,
        0,
        &v91);
      v6 = a2 + 2;
LABEL_25:
      v7 = 1;
LABEL_26:
      v8 = 109;
      goto LABEL_5;
    case 695:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v40 = 142;
LABEL_154:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v40,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
LABEL_74:
      v8 = 24;
      goto LABEL_5;
    case 698:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v73 = 143;
LABEL_521:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v73,
        0,
        &v91);
      v6 = a2 + 2;
LABEL_457:
      v7 = 1;
LABEL_91:
      v8 = 31;
      goto LABEL_5;
    case 699:
    case 703:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v39 = 143;
LABEL_148:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v39,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
LABEL_149:
      v8 = 132;
      goto LABEL_5;
    case 700:
    case 701:
    case 702:
    case 704:
    case 705:
    case 706:
    case 707:
    case 708:
    case 709:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 143;
      v7 = 0;
      goto LABEL_5;
    case 710:
    case 711:
    case 712:
    case 713:
    case 714:
      if ( a3 == 16 )
      {
        goto LABEL_698;
      }
      goto LABEL_8;
    case 715:
    case 716:
    case 717:
    case 718:
    case 719:
    case 720:
    case 721:
    case 722:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
LABEL_698:
      v6 = a2 + 1;
      v8 = 144;
      v7 = 0;
      goto LABEL_5;
    case 723:
    case 724:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        147,
        0,
        &v91);
      v30 = 146;
      goto LABEL_95;
    case 725:
    case 726:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        148,
        0,
        &v91);
      v30 = 145;
      goto LABEL_95;
    case 727:
    case 728:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 149;
      v7 = 0;
      goto LABEL_5;
    case 729:
    case 730:
    case 731:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 150;
      v7 = 0;
      goto LABEL_5;
    case 732:
    case 733:
    case 734:
      v88 = a3 == 20;
      goto LABEL_710;
    case 735:
    case 736:
    case 737:
    case 738:
      v88 = a3 == 16;
LABEL_710:
      if ( !v88 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 151;
      v7 = 0;
      goto LABEL_5;
    case 739:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 155;
      goto LABEL_242;
    case 740:
    case 741:
      if ( a3 < 0xC )
      {
        goto LABEL_8;
      }
      v80 = 157;
LABEL_606:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v80,
        0,
        &v91);
      v30 = 154;
LABEL_95:
      LOBYTE(v90) = 0;
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandleArray(
        this,
        a2 + 2,
        (unsigned __int64)(v3 - 12) >> 2,
        v30,
        v90,
        &v91);
      return v91;
    case 742:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v51 = 159;
LABEL_242:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v51,
        0,
        &v91);
      v6 = a2 + 2;
LABEL_67:
      v7 = 1;
LABEL_68:
      v8 = 154;
      goto LABEL_5;
    case 743:
    case 744:
    case 745:
    case 747:
    case 754:
    case 755:
    case 756:
      v89 = a3 == 28;
      goto LABEL_720;
    case 746:
    case 748:
    case 759:
    case 760:
      v89 = a3 == 20;
      goto LABEL_720;
    case 749:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      v58 = 162;
LABEL_340:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        v58,
        0,
        &v91);
      v6 = a2 + 2;
LABEL_341:
      v7 = 1;
LABEL_157:
      v8 = 55;
      goto LABEL_5;
    case 750:
    case 751:
    case 752:
    case 753:
      v89 = a3 == 16;
LABEL_720:
      if ( !v89 )
      {
        goto LABEL_8;
      }
      v6 = a2 + 1;
      v8 = 162;
      v7 = 0;
      goto LABEL_5;
    case 757:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        162,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
LABEL_573:
      v8 = 53;
      goto LABEL_5;
    case 758:
      if ( a3 != 16 )
      {
        goto LABEL_8;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        a2 + 1,
        162,
        0,
        &v91);
      v6 = a2 + 2;
      v7 = 1;
LABEL_628:
      v8 = 104;
LABEL_5:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        v6,
        v8,
        v7,
        &v91);
      break;
    default:
LABEL_8:
      v91 = -1073741811;
      break;
  }
  return v91;
}
