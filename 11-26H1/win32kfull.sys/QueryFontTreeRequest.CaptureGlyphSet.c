/*
 * XREFs of ?CaptureGlyphSet@QueryFontTreeRequest@@AEAAXXZ
 * Callers:
 *     ?CaptureUsermodeParameters@QueryFontTreeRequest@@UEAAXPEAX@Z
 * Callees:
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 *     ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 *     ?TryProbeAndReadUserModeGlyphSet@QueryFontTreeRequest@@AEAA_NPEAK0@Z
 *     _guard_dispatch_icall
 */

void __fastcall QueryFontTreeRequest::CaptureGlyphSet(QueryFontTreeRequest *this)
{
  char *v1; // rsi
  unsigned __int64 v3; // rdi
  unsigned int v4; // r15d
  __int64 *v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // eax
  char *v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 *v10; // r8
  unsigned int v11; // r9d
  unsigned int v12; // r11d
  char *v13; // r10
  __int64 v14; // rbx
  unsigned __int64 v15; // rcx
  char v16; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+48h] BYREF
  unsigned int v18; // [rsp+80h] [rbp+50h] BYREF

  v1 = (char *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    v17 = 0;
    v18 = 0;
    if ( QueryFontTreeRequest::TryProbeAndReadUserModeGlyphSet(this, &v17, &v18) )
    {
      v3 = (unsigned __int64)&v1[16 * v18 + 16];
      if ( v3 >= (unsigned __int64)(v1 + 16) )
      {
        v4 = v17;
        if ( v17 >= 16 * ((unsigned __int64)v18 + 1) )
        {
          v5 = (__int64 *)*((_QWORD *)this + 8);
          v16 = 0;
          v6 = *v5;
          v7 = (**(__int64 (__fastcall ***)(QueryFontTreeRequest *))this)(this);
          v8 = UmfdAllocation::ObtainKernelmodeAllocation(
                 v7,
                 v6,
                 v1,
                 v4,
                 &v16,
                 (unsigned __int8 (__fastcall *)(void *, __int64, _QWORD))QueryFontTreeRequest::TryGlyphSetHasSameContent);
          if ( v8 )
          {
            if ( v16 )
            {
              v10 = (unsigned __int64 *)(v8 + 24);
              *(_DWORD *)v8 = v17;
              v11 = 0;
              v12 = 0;
              *((_DWORD *)v8 + 3) = v18;
              v13 = &v1[v17];
              while ( v12 < v18 )
              {
                v9 = *v10;
                if ( *v10 )
                {
                  v14 = *((unsigned __int16 *)v10 - 3);
                  if ( !(_WORD)v14 )
                  {
                    goto LABEL_14;
                  }
                  if ( v9 >= (unsigned __int64)v13 )
                  {
                    goto LABEL_14;
                  }
                  if ( v9 < v3 )
                  {
                    goto LABEL_14;
                  }
                  v15 = v9 + 4 * v14;
                  if ( v15 < v9 )
                  {
                    goto LABEL_14;
                  }
                  if ( v15 > (unsigned __int64)v13 )
                  {
                    goto LABEL_14;
                  }
                  *v10 = (unsigned __int64)&v8[v9 - (_QWORD)v1];
                  v9 = v11 + (unsigned int)v14;
                  if ( (unsigned int)v9 < v11 )
                  {
                    goto LABEL_14;
                  }
                  v11 += v14;
                }
                else if ( *((_WORD *)v10 - 3) )
                {
                  goto LABEL_14;
                }
                ++v12;
                v10 += 2;
              }
              if ( v11 != *((_DWORD *)v8 + 2) )
              {
LABEL_14:
                UmfdAllocation::ReleaseKernelmodeAllocation(v8, v9);
                return;
              }
            }
            *((_QWORD *)this + 9) = v8;
          }
        }
      }
    }
  }
}
