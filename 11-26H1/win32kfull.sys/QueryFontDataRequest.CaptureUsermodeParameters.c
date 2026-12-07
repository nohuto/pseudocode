/*
 * XREFs of ?CaptureUsermodeParameters@QueryFontDataRequest@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureUsermodeFontObj@FontDriverDdiRequest@@KA_NPEAU_FONTOBJ@@0@Z
 *     ?ValidateGlyphBitsBuffer@@YA_NKJJKK@Z
 */

void __fastcall QueryFontDataRequest::CaptureUsermodeParameters(QueryFontDataRequest *this, void *a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  int v12; // ecx
  _DWORD *v13; // rdx
  int v14; // r10d
  unsigned int v15; // r9d
  int v16; // ecx
  int v17; // ecx
  unsigned int v18; // r9d
  struct _FONTOBJ *v19; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+68h] [rbp+10h] BYREF
  __int64 v21; // [rsp+70h] [rbp+18h] BYREF
  __int64 v22; // [rsp+78h] [rbp+20h] BYREF

  v19 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v20 = 0;
  GreProbeAndReadFromUntrustedVa((__int64)&v19, 8LL, (__int64)a2 + 16, 8LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)&v22, 8LL, (__int64)a2 + 24, 8LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)&v21, 8LL, (__int64)a2 + 32, 8LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)&v20, 4LL, (__int64)a2 + 44, 4LL, 1LL);
  if ( v19 == *((struct _FONTOBJ **)this + 11) )
  {
    if ( FontDriverDdiRequest::CaptureUsermodeFontObj(*((struct _FONTOBJ **)this + 7), v19) )
    {
      v4 = v20;
      if ( v20 >= 0 )
      {
        v5 = v21;
        if ( v21 == *((_QWORD *)this + 13) )
        {
          v6 = *((_QWORD *)this + 8);
          if ( v6 )
          {
            if ( v22 != *((_QWORD *)this + 12) )
            {
              return;
            }
            GreProbeAndReadFromUntrustedVa(v6, 64LL, v22, 64LL, 1LL);
            v7 = (_QWORD *)*((_QWORD *)this + 8);
            if ( *v7 == v21 )
            {
              v8 = *((_QWORD *)this + 9);
            }
            else
            {
              v8 = 0LL;
            }
            *v7 = v8;
            v5 = v21;
          }
          else if ( v22 )
          {
            return;
          }
          v9 = *((_QWORD *)this + 9);
          if ( !v9 )
          {
            goto LABEL_27;
          }
          v10 = *((unsigned int *)this + 20);
          if ( !(_DWORD)v10 )
          {
            goto LABEL_27;
          }
          v11 = *((_DWORD *)this + 12);
          if ( v11 == 2 )
          {
            goto LABEL_27;
          }
          if ( v4 <= (unsigned int)v10 && (v11 != 3 || v4 == 124) )
          {
            GreProbeAndReadFromUntrustedVa(v9, *((unsigned int *)this + 20), v5, v10, 1LL);
            v12 = *((_DWORD *)this + 12);
            if ( v12 != 3 )
            {
              v13 = (_DWORD *)*((_QWORD *)this + 8);
              if ( v13 )
              {
                v14 = v13[10] - v13[8];
                v15 = 0;
                v16 = v12 - 5;
                if ( v16 )
                {
                  v17 = v16 - 1;
                  if ( v17 && (unsigned int)(v17 - 2) > 1 )
                  {
LABEL_26:
                    if ( !ValidateGlyphBitsBuffer(*((_DWORD *)this + 20), v14, v13[11] - v13[9], v15, 0) )
                    {
                      return;
                    }
                    goto LABEL_27;
                  }
                  v18 = v14 + 3;
                }
                else
                {
                  v18 = ((unsigned int)(v14 + 7) >> 3) + 3;
                }
                v15 = v18 & 0xFFFFFFFC;
                goto LABEL_26;
              }
            }
LABEL_27:
            *((_DWORD *)this + 21) = v20;
          }
        }
      }
    }
  }
}
