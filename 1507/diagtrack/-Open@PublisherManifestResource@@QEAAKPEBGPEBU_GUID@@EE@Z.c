/*
 * XREFs of ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x1800D46E8
 * Callers:
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x1800D3274 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 * Callees:
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x1800D4300 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 */

__int64 __fastcall PublisherManifestResource::Open(struct ProviderWrapper **this, wchar_t *a2, const struct _GUID *a3)
{
  _DWORD *v3; // rdi
  __int64 result; // rax
  unsigned int v6; // r10d
  int v7; // r11d
  struct ProviderWrapper *v8; // rax
  int *v9; // r9
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // r8d
  struct ProviderWrapper *v17; // rax
  bool v18; // zf
  unsigned int v19; // edx
  unsigned int v20; // r8d
  struct ProviderWrapper *v21; // rax
  unsigned int v22; // edx
  unsigned int v23; // r8d
  struct ProviderWrapper *v24; // rax
  unsigned int v25; // edx
  unsigned int v26; // r8d
  struct ProviderWrapper *v27; // rax
  unsigned int v28; // edx
  unsigned int v29; // r8d
  struct ProviderWrapper *v30; // rax
  unsigned int v31; // edx
  unsigned int v32; // r8d
  struct ProviderWrapper *v33; // rdx
  unsigned int v34; // edx
  unsigned int v35; // r8d
  struct ProviderWrapper *v36; // rax
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  unsigned int v41; // edx
  unsigned int v42; // r8d
  struct ProviderWrapper *v43; // rax
  unsigned int v44; // edx
  unsigned int v45; // r8d
  struct ProviderWrapper *v46; // rax
  unsigned int v47; // edx
  unsigned int v48; // r8d
  struct ProviderWrapper *v49; // rax
  unsigned int v50; // edx
  unsigned int v51; // r8d
  unsigned int v52; // edx
  unsigned int v53; // r8d
  struct ProviderWrapper *v54; // rax

  v3 = this + 12;
  result = ResourceHolder::Open(this + 12, a2, (const WCHAR *)L"#1", (const WCHAR *)L"WEVT_TEMPLATE", a3);
  if ( !(_DWORD)result )
  {
    v6 = 0;
    v7 = *((_DWORD *)this[13] + 2);
    v8 = this[14];
    v9 = (int *)((char *)v8 + 16);
    if ( *((_DWORD *)v8 + 3) )
    {
      while ( 1 )
      {
        v10 = *v9;
        if ( *v9 <= 6 )
          break;
        v37 = v10 - 7;
        if ( !v37 )
        {
          if ( this[8] )
            return 13LL;
          v52 = v3[4] - *v3;
          v53 = v9[1];
          if ( v53 < v52 || v53 + 12 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v52 + 1 )
            return 13LL;
          v54 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v53);
          this[8] = v54;
          v18 = *(_DWORD *)v54 == 1279415380;
LABEL_66:
          if ( !v18 )
            return 13LL;
          goto LABEL_67;
        }
        v38 = v37 - 1;
        if ( v38 )
        {
          v39 = v38 - 1;
          if ( v39 )
          {
            v40 = v39 - 1;
            if ( v40 )
            {
              if ( v40 != 1 )
              {
LABEL_44:
                if ( v7 == 65540 )
                  return 13LL;
                goto LABEL_67;
              }
              if ( this[5] )
                return 13LL;
              v41 = v3[4] - *v3;
              v42 = v9[1];
              if ( v42 < v41 || v42 + 12 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v41 + 1 )
                return 13LL;
              v43 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v42);
              this[5] = v43;
              v18 = *(_DWORD *)v43 == 1179932229;
            }
            else
            {
              if ( this[11] )
                return 13LL;
              v44 = v3[4] - *v3;
              v45 = v9[1];
              if ( v45 < v44 || v45 + 16 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v44 + 1 )
                return 13LL;
              v46 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v45);
              this[11] = v46;
              v18 = *(_DWORD *)v46 == 1414681667;
            }
          }
          else
          {
            if ( this[10] )
              return 13LL;
            v47 = v3[4] - *v3;
            v48 = v9[1];
            if ( v48 < v47 || v48 + 16 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v47 + 1 )
              return 13LL;
            v49 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v48);
            this[10] = v49;
            v18 = *(_DWORD *)v49 == 1381256262;
          }
          goto LABEL_66;
        }
        if ( this[9] )
          return 13LL;
        v50 = v3[4] - *v3;
        v51 = v9[1];
        if ( v51 < v50 || v51 + 12 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v50 + 1 )
          return 13LL;
        this[9] = (struct ProviderWrapper *)(*(_QWORD *)v3 + v51);
LABEL_67:
        ++v6;
        v9 += 2;
        if ( v6 >= *((_DWORD *)this[14] + 3) )
          return 0LL;
      }
      if ( v10 == 6 )
      {
        if ( this[7] )
          return 13LL;
        v34 = v3[4] - *v3;
        v35 = v9[1];
        if ( v35 < v34 || v35 + 12 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v34 + 1 )
          return 13LL;
        v36 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v35);
        this[7] = v36;
        v18 = *(_DWORD *)v36 == 1397768525;
      }
      else if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                if ( v14 != 1 )
                  goto LABEL_44;
                if ( this[6] )
                  return 13LL;
                v15 = v3[4] - *v3;
                v16 = v9[1];
                if ( v16 < v15 || v16 + 12 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v15 + 1 )
                  return 13LL;
                v17 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v16);
                this[6] = v17;
                v18 = *(_DWORD *)v17 == 1312901187;
              }
              else
              {
                if ( this[4] )
                  return 13LL;
                v19 = v3[4] - *v3;
                v20 = v9[1];
                if ( v20 < v19 || v20 + 16 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v19 + 1 )
                  return 13LL;
                v21 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v20);
                this[4] = v21;
                v18 = *(_DWORD *)v21 == 1414420037;
              }
            }
            else
            {
              if ( this[3] )
                return 13LL;
              v22 = v3[4] - *v3;
              v23 = v9[1];
              if ( v23 < v22 || v23 + 12 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v22 + 1 )
                return 13LL;
              v24 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v23);
              this[3] = v24;
              v18 = *(_DWORD *)v24 == 1465468235;
            }
          }
          else
          {
            if ( this[2] )
              return 13LL;
            v25 = v3[4] - *v3;
            v26 = v9[1];
            if ( v26 < v25 || v26 + 12 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v25 + 1 )
              return 13LL;
            v27 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v26);
            this[2] = v27;
            v18 = *(_DWORD *)v27 == 1329811535;
          }
        }
        else
        {
          if ( this[1] )
            return 13LL;
          v28 = v3[4] - *v3;
          v29 = v9[1];
          if ( v29 < v28 || v29 + 12 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v28 + 1 )
            return 13LL;
          v30 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v29);
          this[1] = v30;
          v18 = *(_DWORD *)v30 == 1263747412;
        }
      }
      else
      {
        if ( *this )
          return 13LL;
        v31 = v3[4] - *v3;
        v32 = v9[1];
        if ( v32 < v31 || v32 + 12 >= *(_DWORD *)(*((_QWORD *)v3 + 2) + 4LL) + v31 + 1 )
          return 13LL;
        v33 = (struct ProviderWrapper *)(*(_QWORD *)v3 + v32);
        *this = v33;
        v18 = *(_DWORD *)v33 == 1280722252;
      }
      goto LABEL_66;
    }
    return 0LL;
  }
  return result;
}
