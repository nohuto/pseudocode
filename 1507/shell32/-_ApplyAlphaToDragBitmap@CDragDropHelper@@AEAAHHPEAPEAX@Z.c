/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x180230B24
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x180232CC4 (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 * Callees:
 *     Create32BitHBITMAP @ 0x18006A334 (Create32BitHBITMAP.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsColorKey@@YAHUtagRGBQUAD@@K@Z @ 0x18022FD88 (-IsColorKey@@YAHUtagRGBQUAD@@K@Z.c)
 */

__int64 __fastcall CDragDropHelper::_ApplyAlphaToDragBitmap(CDragDropHelper *this, __int64 a2, void **a3)
{
  CDragDropHelper *v3; // rdi
  unsigned int v4; // ebx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r13
  int *v8; // rsi
  HGDIOBJ v9; // rbp
  HDC v10; // rcx
  HGDIOBJ v11; // rdx
  int v12; // r11d
  struct tagRGBQUAD *v13; // r10
  int v14; // edx
  HANDLE CurrentProcess; // rax
  int v16; // r11d
  int v17; // ebp
  int v18; // ecx
  __int64 v19; // r10
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rdi
  int v23; // r15d
  int v24; // r12d
  __int64 v25; // r13
  int v26; // r14d
  __int64 v27; // r10
  __int64 v28; // r11
  int v29; // edx
  int v30; // ecx
  int v31; // r8d
  __int64 v32; // rax
  bool v33; // cc
  __int64 v34; // rcx
  int v35; // r9d
  unsigned __int8 *i; // r8
  int v37; // edx
  __int16 v38; // ax
  unsigned __int8 v40; // [rsp+50h] [rbp-88h]
  int v41; // [rsp+54h] [rbp-84h]
  int v42; // [rsp+54h] [rbp-84h]
  int v43; // [rsp+58h] [rbp-80h]
  int v44; // [rsp+5Ch] [rbp-7Ch]
  HGDIOBJ h; // [rsp+60h] [rbp-78h] BYREF
  int v46; // [rsp+68h] [rbp-70h]
  int v47; // [rsp+6Ch] [rbp-6Ch]
  __int64 v48; // [rsp+70h] [rbp-68h]
  HDC v49; // [rsp+78h] [rbp-60h]
  CDragDropHelper *v50; // [rsp+80h] [rbp-58h]
  int v51; // [rsp+88h] [rbp-50h] BYREF

  v3 = this;
  v50 = this;
  v4 = 0;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  *((_QWORD *)v3 + 8) = CompatibleDC;
  if ( CompatibleDC )
  {
    v49 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v49;
    if ( v49 )
    {
      v8 = (int *)((char *)v3 + 72);
      if ( (int)Create32BitHBITMAP(*((HDC *)v3 + 8), (LONG *)v3 + 18, a3, (HBITMAP *)&h) >= 0 )
      {
        v9 = h;
        v10 = (HDC)*((_QWORD *)v3 + 8);
        v11 = h;
        *((_QWORD *)v3 + 14) = *a3;
        SelectObject(v10, v11);
        SelectObject(hdcSrc, *((HGDIOBJ *)v3 + 11));
        BitBlt(*((HDC *)v3 + 8), 0, 0, *v8, *((_DWORD *)v3 + 19), hdcSrc, 0, 0, 0xCC0020u);
        v12 = *v8 * *((_DWORD *)v3 + 19);
        v13 = (struct tagRGBQUAD *)*((_QWORD *)v3 + 14);
        while ( v12 )
        {
          --v12;
          if ( !v13->rgbReserved && *(_DWORD *)v13 )
            v13->rgbReserved = -1;
          v14 = *((_DWORD *)v3 + 24);
          if ( v14 != -1 && IsColorKey(*v13, v14) )
            *v13 = 0;
          ++v13;
        }
        if ( *((int *)v3 + 19) > 300 || *v8 > 300 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( !(unsigned int)GetProcessUIContextInformation(CurrentProcess, &v51) || v51 != 1 )
          {
            v16 = *((_DWORD *)v3 + 21);
            v17 = *((_DWORD *)v3 + 20);
            v18 = v17;
            v19 = *((int *)v3 + 19);
            v44 = v16;
            v43 = *((_DWORD *)v3 + 19);
            if ( *v8 - v17 > v17 )
              v18 = *v8 - v17;
            v41 = v18;
            v20 = *((_DWORD *)v3 + 21);
            if ( (int)v19 - v16 > v16 )
              v20 = v19 - v16;
            v21 = *((_QWORD *)v3 + 14);
            v48 = v21;
            v47 = v20;
            if ( (int)v19 > 0 )
            {
              v22 = v41;
              v23 = v19 - v16;
              v24 = v16 - v19;
              v25 = v19;
              while ( 1 )
              {
                v26 = 0;
                if ( *v8 <= 0 )
                  goto LABEL_39;
                v27 = v16;
                v28 = v47;
                v29 = -v17;
                v30 = v17;
                v46 = -v17;
                v42 = v17;
                do
                {
                  v40 = *(_BYTE *)(v21 + 3);
                  if ( !v40 )
                    goto LABEL_37;
                  if ( v26 >= v17 )
                    v30 = v29 + v26;
                  v31 = v23;
                  if ( v25 < v27 )
                    v31 = v24;
                  v32 = (100000 - 100000LL * v30 / v22) * (100000 - 100000LL * v31 / v28) * v40 / 10000000000LL;
                  v33 = v32 <= 255;
                  if ( v32 > 255 )
                    goto LABEL_34;
                  if ( v32 >= 0 )
                  {
                    v33 = v32 <= 255;
LABEL_34:
                    if ( !v33 )
                      LOBYTE(v32) = -1;
                    goto LABEL_36;
                  }
                  LOBYTE(v32) = 0;
LABEL_36:
                  v34 = v48;
                  v29 = v46;
                  *(_BYTE *)(v48 + 3) = v32;
                  v21 = v34;
                  v30 = v42;
LABEL_37:
                  --v30;
                  v21 += 4LL;
                  ++v26;
                  v42 = v30;
                  v48 = v21;
                }
                while ( v26 < *v8 );
                LODWORD(v19) = v43;
                v16 = v44;
LABEL_39:
                LODWORD(v19) = v19 - 1;
                --v25;
                ++v24;
                v43 = v19;
                --v23;
                if ( (int)v19 <= 0 )
                {
                  v3 = v50;
                  hdcSrc = v49;
                  break;
                }
              }
            }
            v9 = h;
          }
        }
        v35 = *v8 * *((_DWORD *)v3 + 19);
        for ( i = (unsigned __int8 *)*((_QWORD *)v3 + 14); v35; --v35 )
        {
          v37 = (3 * i[3]) >> 2;
          v38 = (unsigned __int8)v37 * i[2];
          i[3] = v37;
          i[2] = (unsigned __int16)(v38 + 255) >> 8;
          i[1] = (unsigned __int16)((unsigned __int8)v37 * i[1] + 255) >> 8;
          *i = (unsigned __int16)(*i * (unsigned __int8)v37 + 255) >> 8;
          i += 4;
        }
        DeleteObject(*((HGDIOBJ *)v3 + 11));
        *((_QWORD *)v3 + 11) = v9;
        v4 = 1;
      }
      DeleteObject(hdcSrc);
    }
  }
  return v4;
}
