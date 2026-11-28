/*
 * XREFs of ?_ValidateCacheObject@CCacheInstance@@AEAAJXZ @ 0x1800A6160
 * Callers:
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800A661C (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ @ 0x1800A6770 (-_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheInstance::_ValidateCacheObject(CCacheInstance *this)
{
  __int64 result; // rax
  __int64 v3; // r10
  int v4; // ebx
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  _DWORD *v7; // rdi
  unsigned int v8; // edx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // r9d
  unsigned int v15; // r8d
  unsigned int v16; // ecx
  unsigned int v17; // r11d
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // r8d
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // ecx
  __int64 v47; // rdx
  int v48; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = CCacheInstance::_ValidateSignatureOfCacheItems(this);
  v3 = *((_QWORD *)this + 4);
  v4 = result;
  v5 = *(_DWORD *)(v3 + 4);
  v6 = *(_DWORD *)(v3 + 16);
  if ( v5 < v6 )
  {
    do
    {
      if ( v4 < 0 )
        break;
      v7 = (_DWORD *)(*((_QWORD *)this + 2) + v5);
      v8 = v7[1];
      if ( v8 <= v5 || v8 > v6 )
      {
        v47 = 1633LL;
LABEL_118:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v47,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)0x80004005LL,
          v48);
        v4 = -2147467259;
      }
      else
      {
        switch ( *v7 )
        {
          case 0xACAC05:
            v14 = v7[2];
            v15 = v5 + 112;
            v16 = v7[4];
            v17 = v7[5];
            if ( v14 == -1 )
              goto LABEL_68;
            v18 = *(_DWORD *)(v3 + 16);
            if ( v14 >= v18 || v16 == -1 || v16 >= v18 || v17 != -1 && v17 >= v18 )
              goto LABEL_68;
            v19 = v7[3];
            if ( v19 == -1 )
              goto LABEL_68;
            if ( v19 < v15 )
              goto LABEL_68;
            if ( v19 >= v8 )
              goto LABEL_68;
            v20 = v7[6];
            if ( v20 != -1 && (v20 < v15 || v20 >= v8) )
              goto LABEL_68;
            v21 = v7[7];
            if ( v21 != -1 && (v21 < v15 || v21 >= v8) )
              goto LABEL_68;
            v22 = v7[8];
            if ( v22 != -1 && (v22 < v15 || v22 >= v8) )
              goto LABEL_68;
            v23 = v7[9];
            if ( v23 != -1 && (v23 < v15 || v23 >= v8) )
              goto LABEL_68;
            v24 = v7[10];
            if ( v24 != -1 && (v24 < v15 || v24 >= v8) )
              goto LABEL_68;
            v25 = v7[11];
            if ( v25 == -1 )
              goto LABEL_68;
            if ( v25 < v15 )
              goto LABEL_68;
            if ( v25 >= v8 )
              goto LABEL_68;
            v26 = v7[13];
            if ( v26 != -1 && (v26 < v15 || v26 >= v8) )
              goto LABEL_68;
            v27 = v7[12];
            if ( v27 != -1 && (v27 < v15 || v27 >= v8) )
              goto LABEL_68;
            v28 = v7[14];
            if ( v28 != -1 && (v28 < v15 || v28 >= v8) )
              goto LABEL_68;
            v29 = v7[15];
            if ( v29 != -1 && (v29 < v15 || v29 >= v8) )
              goto LABEL_68;
            v30 = v7[16];
            if ( v30 == -1 )
            {
LABEL_9:
              v4 = 0;
            }
            else if ( v30 < v15 || v30 >= v8 )
            {
LABEL_68:
              v4 = -2147467259;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x67F,
                (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                (const char *)0x80004005LL,
                v48);
            }
            else
            {
              v4 = 0;
            }
            break;
          case 0xACAC06:
            v9 = v7[2];
            if ( v9 != -1 && v9 >= v5 + 20 && v9 < v8 )
              goto LABEL_9;
            v4 = -2147467259;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x66A,
              (unsigned int)"shell\\shell32\\appresolvercache.cpp",
              (const char *)0x80004005LL,
              v48);
            break;
          case 0xACAC07:
            v31 = v7[9];
            v32 = v5 + 92;
            if ( v31 == -1 || v31 < v6 )
            {
              v33 = v7[10];
              if ( v33 == -1 || v33 >= v32 && v33 < v8 )
              {
                v34 = v7[11];
                if ( v34 == -1 || v34 >= v32 && v34 < v8 )
                {
                  v35 = v7[12];
                  if ( v35 == -1 || v35 >= v32 && v35 < v8 )
                  {
                    v36 = v7[13];
                    if ( v36 == -1 || v36 >= v32 && v36 < v8 )
                    {
                      v37 = v7[14];
                      if ( v37 == -1 || v37 >= v32 && v37 < v8 )
                      {
                        v38 = v7[15];
                        if ( v38 == -1 || v38 >= v32 && v38 < v8 )
                        {
                          v39 = v7[16];
                          if ( v39 == -1 || v39 >= v32 && v39 < v8 )
                          {
                            v40 = v7[17];
                            if ( v40 == -1 || v40 >= v32 && v40 < v8 )
                            {
                              v41 = v7[18];
                              if ( v41 == -1 || v41 >= v32 && v41 < v8 )
                              {
                                v42 = v7[19];
                                if ( v42 == -1 || v42 >= v32 && v42 < v8 )
                                {
                                  v43 = v7[20];
                                  if ( v43 == -1 || v43 >= v32 && v43 < v8 )
                                  {
                                    v44 = v7[21];
                                    if ( v44 == -1 || v44 >= v32 && v44 < v8 )
                                    {
                                      v45 = v7[22];
                                      if ( v45 == -1 || v45 >= v32 && v45 < v8 )
                                        goto LABEL_9;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v4 = -2147467259;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x686,
              (unsigned int)"shell\\shell32\\appresolvercache.cpp",
              (const char *)0x80004005LL,
              v48);
            break;
          case 0xACAC09:
            v46 = v7[3];
            if ( v46 == -1 || v46 < v5 + 16 || v46 >= v8 )
            {
              v4 = -2147467259;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x68D,
                (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                (const char *)0x80004005LL,
                v48);
            }
            else
            {
              v4 = 0;
            }
            break;
          case 0xACAC0A:
            v13 = v7[2];
            if ( v13 == -1 || v13 < v5 + 36 || v13 >= v8 || !v7[3] )
            {
              v4 = -2147467259;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x678,
                (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                (const char *)0x80004005LL,
                v48);
            }
            else
            {
              v4 = 0;
            }
            break;
          case 0xACAC0D:
            v10 = v7[2];
            v11 = v5 + 16;
            if ( v10 == -1 || v10 < v11 || v10 >= v8 || (v12 = v7[3], v12 == -1) || v12 < v11 || v12 >= v8 )
            {
              v4 = -2147467259;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x671,
                (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                (const char *)0x80004005LL,
                v48);
            }
            else
            {
              v4 = 0;
            }
            break;
          default:
            v47 = 1683LL;
            goto LABEL_118;
        }
      }
      v3 = *((_QWORD *)this + 4);
      v5 = v7[1];
      v6 = *(_DWORD *)(v3 + 16);
    }
    while ( v5 < v6 );
    return (unsigned int)v4;
  }
  return result;
}
