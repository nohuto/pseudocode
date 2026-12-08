/*
 * XREFs of ?GrepGetStringBitmapW@@YAIAEAVDCOBJ@@PEAGIPEAUSTRINGBITMAP@@I@Z
 * Callers:
 *     NtGdiGetStringBitmapW
 * Callees:
 *     ??1ESTROBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?ptlBaseLineAdjustSet@ESTROBJ@@QEAAXAEAU_POINTL@@@Z
 *     ?vFontSet@ESTROBJ@@QEAAXJ@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@HK@Z
 *     ?vInitSimple@ESTROBJ@@QEAAXPEBGJAEAVDCOBJ@@AEAVRFONTOBJ@@JJPEAX@Z
 *     __security_check_cookie
 *     Feature_1892917563__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     vStringBitmapTextOut
 */

__int64 __fastcall GrepGetStringBitmapW(
        struct DCOBJ *a1,
        char *a2,
        __int64 a3,
        struct STRINGBITMAP *a4,
        unsigned int a5)
{
  int v8; // r8d
  unsigned int v9; // r14d
  __int64 v10; // rcx
  unsigned int v11; // r12d
  unsigned __int64 v12; // rsi
  unsigned int v13; // edi
  unsigned int v14; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  size_t v16; // r8
  LONG x; // eax
  bool v18; // zf
  int v19; // esi
  _DWORD *v20; // rbx
  int v21; // r8d
  int v22; // ecx
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  struct _POINTL v25; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD *v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v29[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+90h] [rbp-70h]
  _QWORD *v31; // [rsp+A8h] [rbp-58h]
  __int64 v32; // [rsp+B0h] [rbp-50h]
  int *v33; // [rsp+140h] [rbp+40h]
  int v34; // [rsp+158h] [rbp+58h]

  DC::QuickInitXform(*(_QWORD *)a1, (__int64)&v27, 516LL);
  if ( (*(_BYTE *)(v27 + 32) & 0x43) == 0x43 )
  {
    v24 = 0LL;
    RFONTOBJ::vInit((RFONTOBJ *)&v24, a1, 0, 2u);
    if ( v24 )
    {
      if ( (*(_DWORD *)(v24 + 88) & 2) == 0 )
      {
        v8 = *(_DWORD *)(v24 + 388);
        if ( !(v8 | *(_DWORD *)(*(_QWORD *)a1 + 1756LL)) )
        {
          v34 = 0;
          ESTROBJ::vInitSimple((ESTROBJ *)v29, a2, v8, a1, (struct RFONTOBJ *)&v24);
          if ( (v34 & 4) != 0 )
          {
            v9 = v29[6] - v29[4];
            v10 = *(_QWORD *)(v32 + 24LL * (unsigned int)(v29[0] - 1) + 8);
            v25.x = (*(int *)(*(_QWORD *)(v32 + 8) + 16LL) >> 4)
                  + ((*(_DWORD *)(v10 + 12) - *(_DWORD *)(v10 + 20)) >> 4)
                  - v29[3]
                  + v29[5];
            v11 = (unsigned int)(v25.x + 7) >> 3;
            LODWORD(v12) = 0;
            if ( !(unsigned int)Feature_1892917563__private_IsEnabledDeviceUsageNoInline() )
            {
              v14 = v9 * v11;
              v13 = v9 * v11 + 8;
LABEL_11:
              if ( a5 >= v13 )
              {
                IsEnabledDeviceUsageNoInline = Feature_1892917563__private_IsEnabledDeviceUsageNoInline();
                v16 = (unsigned int)v12;
                if ( !IsEnabledDeviceUsageNoInline )
                {
                  v16 = v14;
                }
                memset_0((char *)a4 + 8, 0, v16);
                x = v25.x;
                *((_DWORD *)a4 + 1) = v9;
                v18 = (v34 & 0x1400) == 0;
                v19 = 0;
                *(_DWORD *)a4 = x;
                v20 = 0LL;
                v25 = 0LL;
                if ( !v18 )
                {
                  v19 = *v33;
                  if ( *v33 )
                  {
                    if ( *v33 == 1 )
                    {
                      v20 = *(_DWORD **)(v24 + 728);
                    }
                    else if ( *v33 == 2 )
                    {
                      v20 = *(_DWORD **)(v24 + 736);
                    }
                    else
                    {
                      v20 = *v33 == 3
                          ? *(_DWORD **)(v24 + 744)
                          : *(_DWORD **)(*(_QWORD *)(v24 + 752) + 8LL * (unsigned int)(v19 - 4));
                    }
                    if ( v20 )
                    {
                      v21 = *(_DWORD *)(v24 + 308);
                      v22 = v20[78];
                      if ( v21 < v20[77] - v22 )
                      {
                        v22 = v20[77] - v21;
                      }
                      v25.y = v22 >> 4;
                      if ( v22 >> 4 )
                      {
                        v30 = 0LL;
                      }
                      v28 = 0LL;
                      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v28);
                    }
                  }
                }
                ESTROBJ::vFontSet((ESTROBJ *)v29, v19);
                v26 = v20;
                if ( v20 )
                {
                  if ( (v20[22] & 2) != 0 )
                  {
                    v26 = 0LL;
                    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v26);
                    v13 = 0;
                    goto LABEL_35;
                  }
                  v31 = &v26;
                }
                ESTROBJ::ptlBaseLineAdjustSet((ESTROBJ *)v29, &v25);
                vStringBitmapTextOut((__int64)v29, (unsigned int *)a4, v11);
                v26 = 0LL;
                RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v26);
              }
LABEL_35:
              ESTROBJ::~ESTROBJ((ESTROBJ *)v29);
              RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v24);
              return v13;
            }
            v12 = v9 * (unsigned __int64)v11;
            if ( v12 <= 0xFFFFFFFF )
            {
              v13 = v12 + 8;
              if ( (int)v12 + 8 >= (unsigned int)v12 )
              {
                v14 = v9 * v11;
                goto LABEL_11;
              }
            }
          }
          v13 = 0;
          goto LABEL_35;
        }
      }
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v24);
  }
  return 0LL;
}
