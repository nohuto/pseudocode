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
  int v11; // r8d
  __int64 v12; // rcx
  unsigned int v13; // r12d
  unsigned __int64 v14; // rsi
  __int64 v15; // rcx
  unsigned int v16; // edi
  unsigned int v17; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  size_t v19; // r8
  LONG x; // eax
  bool v21; // zf
  int v22; // esi
  _DWORD *v23; // rbx
  int v24; // r8d
  int v25; // ecx
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  struct _POINTL v28; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD *v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v32[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h]
  _QWORD *v34; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  int *v36; // [rsp+140h] [rbp+40h]
  int v37; // [rsp+158h] [rbp+58h]

  DC::QuickInitXform(*(_QWORD *)a1, (__int64)&v30, 516LL);
  if ( (*(_BYTE *)(v30 + 32) & 0x43) == 0x43 )
  {
    v27 = 0LL;
    RFONTOBJ::vInit((RFONTOBJ *)&v27, a1, 0, 2u);
    if ( v27 )
    {
      if ( (*(_DWORD *)(v27 + 88) & 2) == 0 )
      {
        v8 = *(_DWORD *)(v27 + 388);
        if ( !(v8 | *(_DWORD *)(*(_QWORD *)a1 + 1756LL)) )
        {
          v37 = 0;
          ESTROBJ::vInitSimple((ESTROBJ *)v32, a2, v8, a1, (struct RFONTOBJ *)&v27);
          if ( (v37 & 4) != 0 )
          {
            v9 = v32[6] - v32[4];
            v10 = *(_QWORD *)(v35 + 24LL * (unsigned int)(v32[0] - 1) + 8);
            v11 = *(_DWORD *)(v10 + 12) - *(_DWORD *)(v10 + 20);
            v12 = (unsigned int)(*(int *)(*(_QWORD *)(v35 + 8) + 16LL) >> 4);
            v28.x = v12 + (v11 >> 4) - v32[3] + v32[5];
            v13 = (unsigned int)(v28.x + 7) >> 3;
            LODWORD(v14) = 0;
            if ( !(unsigned int)Feature_1892917563__private_IsEnabledDeviceUsageNoInline(v12) )
            {
              v17 = v9 * v13;
              v16 = v9 * v13 + 8;
LABEL_11:
              if ( a5 >= v16 )
              {
                IsEnabledDeviceUsageNoInline = Feature_1892917563__private_IsEnabledDeviceUsageNoInline(v15);
                v19 = (unsigned int)v14;
                if ( !IsEnabledDeviceUsageNoInline )
                {
                  v19 = v17;
                }
                memset_0((char *)a4 + 8, 0, v19);
                x = v28.x;
                *((_DWORD *)a4 + 1) = v9;
                v21 = (v37 & 0x1400) == 0;
                v22 = 0;
                *(_DWORD *)a4 = x;
                v23 = 0LL;
                v28 = 0LL;
                if ( !v21 )
                {
                  v22 = *v36;
                  if ( *v36 )
                  {
                    if ( *v36 == 1 )
                    {
                      v23 = *(_DWORD **)(v27 + 728);
                    }
                    else if ( *v36 == 2 )
                    {
                      v23 = *(_DWORD **)(v27 + 736);
                    }
                    else
                    {
                      v23 = *v36 == 3
                          ? *(_DWORD **)(v27 + 744)
                          : *(_DWORD **)(*(_QWORD *)(v27 + 752) + 8LL * (unsigned int)(v22 - 4));
                    }
                    if ( v23 )
                    {
                      v24 = *(_DWORD *)(v27 + 308);
                      v25 = v23[78];
                      if ( v24 < v23[77] - v25 )
                      {
                        v25 = v23[77] - v24;
                      }
                      v28.y = v25 >> 4;
                      if ( v25 >> 4 )
                      {
                        v33 = 0LL;
                      }
                      v31 = 0LL;
                      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v31);
                    }
                  }
                }
                ESTROBJ::vFontSet((ESTROBJ *)v32, v22);
                v29 = v23;
                if ( v23 )
                {
                  if ( (v23[22] & 2) != 0 )
                  {
                    v29 = 0LL;
                    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v29);
                    v16 = 0;
                    goto LABEL_35;
                  }
                  v34 = &v29;
                }
                ESTROBJ::ptlBaseLineAdjustSet((ESTROBJ *)v32, &v28);
                vStringBitmapTextOut((__int64)v32, (unsigned int *)a4, v13);
                v29 = 0LL;
                RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v29);
              }
LABEL_35:
              ESTROBJ::~ESTROBJ((ESTROBJ *)v32);
              RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v27);
              return v16;
            }
            v14 = v9 * (unsigned __int64)v13;
            if ( v14 <= 0xFFFFFFFF )
            {
              v16 = v14 + 8;
              if ( (int)v14 + 8 >= (unsigned int)v14 )
              {
                v17 = v9 * v13;
                goto LABEL_11;
              }
            }
          }
          v16 = 0;
          goto LABEL_35;
        }
      }
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v27);
  }
  return 0LL;
}
