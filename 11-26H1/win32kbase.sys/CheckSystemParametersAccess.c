/*
 * XREFs of CheckSystemParametersAccess
 * Callers:
 *     NtUserSystemParametersInfo
 * Callees:
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     EtwTraceUIPISystemError
 */

char __fastcall CheckSystemParametersAccess(__int64 a1, char a2)
{
  unsigned __int64 v3; // rbx
  __int64 CurrentProcessWin32Process; // rax
  PEPROCESS *v5; // rsi
  int v6; // ecx
  int v8; // edx
  unsigned int v9; // ebx
  bool v10; // zf
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  bool v16; // zf
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  bool v21; // zf
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  __int64 v30; // rcx
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  int v34; // ebx
  bool v35; // zf
  int v36; // ebx
  bool v37; // zf
  int v38; // ebx
  bool v39; // zf
  int v40; // ebx
  int v41; // ebx
  int v42; // ebx
  int v43; // ebx
  int v44; // ebx
  int v45; // ebx
  int v46; // ebx
  int v47; // ebx
  int v48; // ebx
  int v49; // ebx
  int v50; // ebx
  bool v51; // zf
  int v52; // ebx
  int v53; // ebx
  int v54; // ebx
  bool v55; // zf
  int v56; // ebx
  int v57; // ebx
  int v58; // ebx

  v3 = (unsigned int)a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v5 = (PEPROCESS *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = (PEPROCESS *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  if ( (unsigned int)v3 > 0x6D )
  {
    if ( (unsigned int)v3 <= 0x1017 )
    {
      if ( (_DWORD)v3 == 4119 )
      {
        goto LABEL_11;
      }
      if ( (unsigned int)v3 <= 0xAD )
      {
        if ( (_DWORD)v3 == 173 )
        {
          goto LABEL_11;
        }
        if ( (unsigned int)v3 <= 0x99 )
        {
          if ( (_DWORD)v3 == 153
            || (_DWORD)v3 == 111
            || (_DWORD)v3 == 113
            || (_DWORD)v3 == 117
            || (_DWORD)v3 == 119
            || (_DWORD)v3 == 147
            || (_DWORD)v3 == 149
            || (_DWORD)v3 == 151 )
          {
            goto LABEL_11;
          }
          goto LABEL_81;
        }
        if ( (_DWORD)v3 == 155
          || (_DWORD)v3 == 161
          || (_DWORD)v3 == 163
          || (_DWORD)v3 == 166
          || (_DWORD)v3 == 169
          || (_DWORD)v3 == 171 )
        {
          goto LABEL_11;
        }
        if ( (unsigned int)v3 <= 0x9E )
        {
          if ( (_DWORD)v3 == 158 )
          {
            return 1;
          }
LABEL_97:
          if ( (unsigned int)v3 <= 0x59 )
          {
            return 1;
          }
LABEL_81:
          if ( (unsigned int)v3 <= 0x7C )
          {
            if ( (_DWORD)v3 == 124 )
            {
              return 1;
            }
LABEL_83:
            if ( (unsigned int)v3 > 0x6C )
            {
              v31 = v3 - 110;
              if ( !v31 )
              {
                return 1;
              }
              v32 = v31 - 2;
              if ( !v32 )
              {
                return 1;
              }
              v33 = v32 - 2;
              if ( !v33 )
              {
                return 1;
              }
              v34 = v33 - 1;
              if ( !v34 )
              {
                return 1;
              }
              v36 = v34 - 1;
              v35 = v36 == 0;
LABEL_213:
              if ( v35 )
              {
                return 1;
              }
              v58 = v36 - 2;
              if ( !v58 )
              {
                return 1;
              }
              v52 = v58 - 2;
              v51 = v52 == 0;
              goto LABEL_216;
            }
            if ( (_DWORD)v3 == 108 )
            {
              return 1;
            }
            v18 = v3 - 92;
            if ( !v18 )
            {
              return 1;
            }
            v19 = v18 - 2;
            if ( !v19 )
            {
              return 1;
            }
            v20 = v19 - 1;
            if ( !v20 )
            {
              return 1;
            }
            v22 = v20 - 3;
            v21 = v22 == 0;
LABEL_211:
            if ( v21 )
            {
              return 1;
            }
            v36 = v22 - 2;
            v35 = v36 == 0;
            goto LABEL_213;
          }
          if ( (unsigned int)v3 <= 0x8E )
          {
            if ( (_DWORD)v3 == 142 )
            {
              return 1;
            }
            v38 = v3 - 126;
            v37 = v38 == 0;
            goto LABEL_206;
          }
          v40 = v3 - 144;
          v39 = v40 == 0;
LABEL_208:
          if ( v39 )
          {
            return 1;
          }
          v57 = v40 - 2;
          if ( !v57 )
          {
            return 1;
          }
          v22 = v57 - 2;
          v21 = v22 == 0;
          goto LABEL_211;
        }
LABEL_133:
        if ( (unsigned int)v3 <= 0xAA )
        {
          if ( (_DWORD)v3 == 170 )
          {
            return 1;
          }
          v41 = v3 - 160;
          if ( !v41 )
          {
            return 1;
          }
          v42 = v41 - 2;
          if ( !v42 )
          {
            return 1;
          }
          v43 = v42 - 3;
          if ( !v43 )
          {
            return 1;
          }
          v17 = v43 - 2;
          v16 = v17 == 0;
LABEL_54:
          if ( v16 )
          {
            return 1;
          }
          v10 = v17 == 1;
          goto LABEL_218;
        }
        v22 = v3 - 172;
        v21 = v22 == 0;
        goto LABEL_211;
      }
      if ( (unsigned int)v3 <= 0x1007 )
      {
        if ( (_DWORD)v3 == 4103
          || (_DWORD)v3 == 175
          || (_DWORD)v3 == 177
          || (_DWORD)v3 == 179
          || (_DWORD)v3 == 4097
          || (_DWORD)v3 == 4099
          || (_DWORD)v3 == 4101 )
        {
          goto LABEL_11;
        }
        if ( (unsigned int)v3 <= 0x1000 )
        {
          if ( (_DWORD)v3 == 4096 )
          {
            return 1;
          }
          goto LABEL_133;
        }
LABEL_162:
        v44 = v3 - 4098;
        if ( !v44 )
        {
          return 1;
        }
        v45 = v44 - 2;
        if ( !v45 )
        {
          return 1;
        }
        v46 = v45 - 2;
        if ( !v46 )
        {
          return 1;
        }
        v47 = v46 - 2;
        if ( !v47 )
        {
          return 1;
        }
        v48 = v47 - 2;
        if ( !v48 )
        {
          return 1;
        }
        v49 = v48 - 2;
        if ( !v49 )
        {
          return 1;
        }
        v50 = v49 - 2;
        if ( !v50 )
        {
          return 1;
        }
        v52 = v50 - 4;
        v51 = v52 == 0;
LABEL_216:
        if ( v51 )
        {
          return 1;
        }
        v10 = v52 == 2;
        goto LABEL_218;
      }
      if ( (_DWORD)v3 == 4105
        || (_DWORD)v3 == 4107
        || (_DWORD)v3 == 4109
        || (_DWORD)v3 == 4111
        || (_DWORD)v3 == 4115
        || (_DWORD)v3 == 4117 )
      {
        goto LABEL_11;
      }
      goto LABEL_160;
    }
    if ( (unsigned int)v3 <= 0x2005 )
    {
      if ( (_DWORD)v3 == 8197 )
      {
        goto LABEL_11;
      }
      if ( (unsigned int)v3 <= 0x104B )
      {
        if ( (_DWORD)v3 == 4171
          || (_DWORD)v3 == 4121
          || (_DWORD)v3 == 4125
          || (_DWORD)v3 == 4127
          || (_DWORD)v3 == 4135
          || (_DWORD)v3 == 4161
          || (_DWORD)v3 == 4163
          || (_DWORD)v3 == 4169 )
        {
          goto LABEL_11;
        }
        if ( (unsigned int)v3 <= 0x103E )
        {
          if ( (_DWORD)v3 == 4158 )
          {
            return 1;
          }
LABEL_160:
          if ( (unsigned int)v3 <= 0x1016 )
          {
            if ( (_DWORD)v3 == 4118 )
            {
              return 1;
            }
            goto LABEL_162;
          }
          v38 = v3 - 4120;
          v37 = v38 == 0;
LABEL_206:
          if ( v37 )
          {
            return 1;
          }
          v40 = v38 - 2;
          v39 = v40 == 0;
          goto LABEL_208;
        }
LABEL_190:
        v53 = v3 - 4160;
        if ( !v53 )
        {
          return 1;
        }
        v54 = v53 - 2;
        if ( !v54 )
        {
          return 1;
        }
        v40 = v54 - 6;
        v39 = v40 == 0;
        goto LABEL_208;
      }
      if ( (_DWORD)v3 == 4173
        || (_DWORD)v3 == 4175
        || (_DWORD)v3 == 4177
        || (_DWORD)v3 == 4179
        || (_DWORD)v3 == 8193
        || (_DWORD)v3 == 8195 )
      {
        goto LABEL_11;
      }
      goto LABEL_188;
    }
    if ( (unsigned int)v3 > 0x201B )
    {
      if ( (_DWORD)v3 == 8221
        || (_DWORD)v3 == 8241
        || (_DWORD)v3 == 8243
        || (_DWORD)v3 == 8245
        || (_DWORD)v3 == 8247
        || (_DWORD)v3 == 8249 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      if ( (_DWORD)v3 == 8219
        || (_DWORD)v3 == 8201
        || (_DWORD)v3 == 8207
        || (_DWORD)v3 == 8209
        || (_DWORD)v3 == 8213
        || (_DWORD)v3 == 8215
        || (_DWORD)v3 == 8217 )
      {
        goto LABEL_11;
      }
      if ( (unsigned int)v3 <= 0x2014 )
      {
        if ( (_DWORD)v3 == 8212 )
        {
          return 1;
        }
LABEL_188:
        if ( (unsigned int)v3 <= 0x2000 )
        {
          if ( (_DWORD)v3 == 0x2000 )
          {
            return 1;
          }
          goto LABEL_190;
        }
        v56 = v3 - 8194;
        v55 = v56 == 0;
LABEL_194:
        if ( v55 )
        {
          return 1;
        }
        v38 = v56 - 2;
        v37 = v38 == 0;
        goto LABEL_206;
      }
    }
    if ( (unsigned int)v3 > 0x2028 )
    {
      v38 = v3 - 8234;
      v37 = v38 == 0;
      goto LABEL_206;
    }
    if ( (_DWORD)v3 == 8232 )
    {
      return 1;
    }
    v56 = v3 - 8214;
    v55 = v56 == 0;
    goto LABEL_194;
  }
  if ( (_DWORD)v3 == 109 )
  {
    goto LABEL_11;
  }
  if ( (unsigned int)v3 <= 0x37 )
  {
    if ( (_DWORD)v3 == 55 )
    {
      goto LABEL_11;
    }
    if ( (unsigned int)v3 <= 0x1D )
    {
      if ( (_DWORD)v3 == 29 )
      {
        goto LABEL_11;
      }
      if ( (unsigned int)v3 <= 0x13 )
      {
        v6 = 698452;
        if ( _bittest(&v6, v3) )
        {
          goto LABEL_11;
        }
        goto LABEL_103;
      }
      if ( (_DWORD)v3 != 20
        && (_DWORD)v3 != 21
        && (_DWORD)v3 != 23
        && (_DWORD)v3 != 24
        && (_DWORD)v3 != 26
        && (_DWORD)v3 != 28 )
      {
        goto LABEL_101;
      }
LABEL_11:
      if ( !a2 )
      {
LABEL_12:
        EtwTraceUIPISystemError(v5, 0LL, 1);
        return 0;
      }
      goto LABEL_219;
    }
    if ( (unsigned int)v3 <= 0x2A )
    {
      if ( (_DWORD)v3 != 42
        && (_DWORD)v3 != 30
        && (_DWORD)v3 != 32
        && (_DWORD)v3 != 33
        && (_DWORD)v3 != 34
        && (unsigned int)(v3 - 36) >= 2 )
      {
        goto LABEL_112;
      }
      goto LABEL_11;
    }
    if ( (_DWORD)v3 == 44
      || (_DWORD)v3 == 46
      || (_DWORD)v3 == 47
      || (_DWORD)v3 == 49
      || (_DWORD)v3 == 51
      || (_DWORD)v3 == 53 )
    {
      goto LABEL_11;
    }
    if ( (unsigned int)v3 <= 0x32 )
    {
      if ( (_DWORD)v3 == 50 )
      {
        return 1;
      }
LABEL_101:
      if ( (unsigned int)v3 <= 0x19 )
      {
        if ( (_DWORD)v3 == 25 )
        {
          return 1;
        }
LABEL_103:
        v23 = v3 - 1;
        if ( !v23 )
        {
          return 1;
        }
        v24 = v23 - 2;
        if ( !v24 )
        {
          return 1;
        }
        v25 = v24 - 2;
        if ( !v25 )
        {
          return 1;
        }
        v26 = v25 - 5;
        if ( !v26 )
        {
          return 1;
        }
        v27 = v26 - 4;
        if ( !v27 )
        {
          return 1;
        }
        v28 = v27 - 2;
        if ( !v28 )
        {
          return 1;
        }
        v29 = v28 - 2;
        if ( !v29 )
        {
          return 1;
        }
        v10 = v29 == 4;
LABEL_218:
        if ( v10 )
        {
          return 1;
        }
        goto LABEL_219;
      }
      if ( (_DWORD)v3 == 27 )
      {
        return 1;
      }
LABEL_112:
      v30 = 0x12A4880000000LL;
      if ( _bittest64(&v30, v3) )
      {
        return 1;
      }
      goto LABEL_219;
    }
    goto LABEL_40;
  }
  if ( (unsigned int)v3 > 0x55 )
  {
    if ( (unsigned int)v3 > 0x60 )
    {
      if ( (unsigned int)(v3 - 97) <= 0xA && (((_BYTE)v3 - 97) & 1) == 0 )
      {
        goto LABEL_11;
      }
      goto LABEL_83;
    }
    if ( (_DWORD)v3 == 96
      || (_DWORD)v3 == 86
      || (_DWORD)v3 == 87
      || (_DWORD)v3 == 88
      || (_DWORD)v3 == 90
      || (_DWORD)v3 == 91
      || (_DWORD)v3 == 93 )
    {
      goto LABEL_11;
    }
    goto LABEL_97;
  }
  if ( (_DWORD)v3 == 85 )
  {
    goto LABEL_11;
  }
  if ( (unsigned int)v3 > 0x49 )
  {
    if ( (_DWORD)v3 == 75 || (_DWORD)v3 == 76 || (_DWORD)v3 == 77 || (_DWORD)v3 == 78 || (unsigned int)(v3 - 81) < 2 )
    {
      goto LABEL_11;
    }
    goto LABEL_48;
  }
  if ( (unsigned int)(v3 - 57) <= 0x10 )
  {
    v8 = 87317;
    if ( _bittest(&v8, v3 - 57) )
    {
      goto LABEL_11;
    }
  }
LABEL_40:
  if ( (unsigned int)v3 > 0x44 )
  {
LABEL_48:
    v11 = v3 - 70;
    if ( !v11 )
    {
      return 1;
    }
    v12 = v11 - 2;
    if ( !v12 )
    {
      return 1;
    }
    v13 = v12 - 2;
    if ( !v13 )
    {
      return 1;
    }
    v14 = v13 - 5;
    if ( !v14 )
    {
      return 1;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      return 1;
    }
    v17 = v15 - 3;
    v16 = v17 == 0;
    goto LABEL_54;
  }
  v9 = v3 - 52;
  if ( v9 <= 0x10 )
  {
    v10 = (v9 & 1) == 0;
    goto LABEL_218;
  }
LABEL_219:
  if ( !tagPROCESSINFO::CanPerformUIOperation((__int64)v5, 8u) )
  {
    goto LABEL_12;
  }
  return 1;
}
