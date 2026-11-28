/*
 * XREFs of ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x180483A58
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x180483344 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CColumnDlg::_InitListView(HWND *this)
{
  HWND DlgItem; // rax
  HWND v3; // rcx
  unsigned __int64 v4; // rcx
  void *v5; // rcx
  HWND v6; // rcx
  int v7; // eax
  char *v8; // r15
  unsigned int i; // ebx
  HWND v10; // rcx
  char *v11; // r14
  HWND v12; // rcx
  __int64 v13; // rdx
  HWND v14; // rcx
  HWND v15; // rcx
  unsigned __int64 v16; // rcx
  void *v17; // rcx
  _DWORD *v18; // rsi
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // r14d
  unsigned int v23; // r13d
  __int64 v24; // r8
  char *v25; // r12
  __int64 v26; // rax
  HWND v27; // rcx
  __int64 v28; // rdx
  HWND v29; // rcx
  HWND v30; // rcx
  HWND v31; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-C8h] BYREF
  void *Base; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  int v36; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v37; // [rsp+54h] [rbp-ACh]
  int v38; // [rsp+5Ch] [rbp-A4h]
  int v39; // [rsp+60h] [rbp-A0h]
  char *v40; // [rsp+68h] [rbp-98h]
  __int64 v41; // [rsp+78h] [rbp-88h]
  LPARAM lParam[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v43; // [rsp+C0h] [rbp-40h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-20h]
  _DWORD v46[2]; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v47[4]; // [rsp+F8h] [rbp-8h] BYREF
  char v48; // [rsp+108h] [rbp+8h] BYREF

  DlgItem = GetDlgItem(this[1], 1001);
  this[2] = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0x1036u, 0LL, 4LL);
    v3 = this[2];
    lParam[1] = 0LL;
    lParam[0] = 9LL;
    v45 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    SendMessageW(v3, 0x1061u, 0LL, (LPARAM)lParam);
    v4 = *((unsigned int *)this + 8);
    hMem = 0LL;
    v35 = 0LL;
    if ( (int)ULongLongMult(v4, 0x14uLL, &v35) >= 0 && (int)CTLocalAllocPolicy::Alloc(v5, 64, v35, &hMem) >= 0 )
    {
      v6 = *this;
      LODWORD(v35) = 0;
      v7 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned __int64 *))(*(_QWORD *)v6 + 40LL))(v6, 2LL, &v35);
      v8 = (char *)hMem;
      if ( v7 >= 0
        && (*(int (__fastcall **)(HWND, __int64, HLOCAL, _QWORD))(*(_QWORD *)*this + 48LL))(
             *this,
             2LL,
             hMem,
             (unsigned int)v35) >= 0 )
      {
        for ( i = 0; i < (unsigned int)v35; ++i )
        {
          memset_0(v47, 0, 0xB0uLL);
          v10 = *this;
          v46[0] = 184;
          v46[1] = 25;
          v11 = &v8[20 * i];
          if ( (*(int (__fastcall **)(HWND, char *, _DWORD *))(*(_QWORD *)v10 + 32LL))(v10, v11, v46) >= 0 )
          {
            v12 = this[3];
            v13 = 28LL * i;
            *(_OWORD *)((char *)v12 + v13) = *(_OWORD *)v11;
            *(_DWORD *)(HWND)((char *)v12 + v13 + 16) = *(_DWORD *)(HWND)(v11 + 16);
            *(_DWORD *)((char *)this[3] + v13 + 20) = v47[1];
            *(_DWORD *)((char *)this[3] + v13 + 24) = v47[0];
            memset_0(&v36, 0, 0x58uLL);
            v14 = this[2];
            v40 = &v48;
            v36 = 5;
            v37 = i;
            v41 = i;
            SendMessageW(v14, 0x104Du, 0LL, (LPARAM)&v36);
            v15 = this[2];
            v36 = 8;
            v39 = 61440;
            v38 = 0x2000;
            SendMessageW(v15, 0x104Cu, 0LL, (LPARAM)&v36);
          }
        }
        if ( (*(int (__fastcall **)(HWND, __int64, char *, _QWORD))(*(_QWORD *)*this + 48LL))(
               *this,
               1LL,
               v8,
               *((unsigned int *)this + 8)) >= 0 )
        {
          v16 = *((unsigned int *)this + 8);
          Base = 0LL;
          v33 = 0LL;
          if ( (int)ULongLongMult(v16, 0xC0uLL, &v33) >= 0 && (int)CTLocalAllocPolicy::Alloc(v17, 64, v33, &Base) >= 0 )
          {
            v18 = Base;
            v19 = 0;
            while ( v19 < *((_DWORD *)this + 8) )
            {
              v20 = v19++;
              v21 = 48 * v20;
              *(_QWORD *)&v18[v21] = &v8[20 * v20];
              v18[48 * v20 + 2] = 184;
              v18[v21 + 3] = 26;
              if ( (*(int (__fastcall **)(HWND))(*(_QWORD *)*this + 32LL))(*this) < 0 )
                goto LABEL_23;
            }
            qsort(v18, *((unsigned int *)this + 8), 0xC0uLL, s_ComparePropInfo);
            v22 = 0;
            v23 = v35;
            if ( *((_DWORD *)this + 8) )
            {
              do
              {
                v24 = 48LL * v22;
                if ( (v18[v24 + 4] & 1) == 0 )
                {
                  v25 = (char *)&v18[v24 + 8];
                  if ( *(_WORD *)v25 )
                  {
                    v26 = *(_QWORD *)&v18[v24];
                    v27 = this[3];
                    v28 = 28LL * v23;
                    *(_OWORD *)((char *)v27 + v28) = *(_OWORD *)v26;
                    *(_DWORD *)((char *)v27 + v28 + 16) = *(_DWORD *)(HWND)(v26 + 16);
                    *(_DWORD *)((char *)this[3] + v28 + 20) = v18[v24 + 5];
                    *(_DWORD *)((char *)this[3] + v28 + 24) = v18[v24 + 4];
                    memset_0(&v36, 0, 0x58uLL);
                    v29 = this[2];
                    v36 = 13;
                    v37 = v23;
                    v40 = v25;
                    v39 = 61440;
                    v38 = 4096;
                    v41 = v23;
                    SendMessageW(v29, 0x104Du, 0LL, (LPARAM)&v36);
                    ++v23;
                  }
                }
                ++v22;
              }
              while ( v22 < *((_DWORD *)this + 8) );
              v8 = (char *)hMem;
            }
LABEL_23:
            LocalFree(v18);
          }
        }
      }
      v30 = this[2];
      *((_DWORD *)this + 10) = 1;
      SendMessageW(v30, 0x101Eu, 0LL, 0xFFFFLL);
      memset_0(&v36, 0, 0x58uLL);
      v31 = this[2];
      v39 = 3;
      v38 = 3;
      SendMessageW(v31, 0x102Bu, 0LL, (LPARAM)&v36);
      SendDlgItemMessageW(this[1], 1005, 0xC5u, 3uLL, 0LL);
      LocalFree(v8);
    }
  }
}
