/*
 * XREFs of NtfsUpdateSmartTrimState
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0piidd_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireResourceShared
 *     NtfsAcquireSharedVcb
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 */

void __fastcall NtfsUpdateSmartTrimState(__int64 a1, __int64 *a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v7; // rbx
  int v8; // esi
  unsigned __int8 v9; // al
  BOOLEAN v10; // al
  char v11; // dl
  __int64 *v12; // rdi
  unsigned int v13; // esi
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 **v16; // rax
  ULONG i; // r12d
  ULONG v18; // r12d
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r8
  unsigned int v23; // r12d
  unsigned __int64 v24; // rax
  __int64 v25; // rsi
  unsigned int v26; // ecx
  unsigned int v27; // r12d
  char v28; // r8
  __int64 v29; // rsi
  __int64 v30; // r11
  unsigned int v31; // r9d
  unsigned int v32; // edx
  int *v33; // rcx
  _DWORD *v34; // rcx
  int v35; // eax
  unsigned int v36; // edx
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 *v41; // rax
  __int64 **v42; // rax
  char v43; // di
  __int64 **v44; // rdx
  __int64 **v45; // r8
  __int64 v46; // [rsp+28h] [rbp-B0h]
  __int64 v47; // [rsp+30h] [rbp-A8h]
  char v48; // [rsp+40h] [rbp-98h]
  unsigned __int8 v49; // [rsp+42h] [rbp-96h]
  BOOLEAN v50; // [rsp+43h] [rbp-95h]
  ULONG v51; // [rsp+48h] [rbp-90h]
  unsigned int v52; // [rsp+50h] [rbp-88h]
  unsigned int v53; // [rsp+58h] [rbp-80h]
  unsigned int v54; // [rsp+58h] [rbp-80h]
  LONGLONG Lbn; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG Vbn; // [rsp+68h] [rbp-70h] BYREF
  LONGLONG SectorCount; // [rsp+70h] [rbp-68h] BYREF
  __int64 v58; // [rsp+78h] [rbp-60h]
  unsigned int v59; // [rsp+80h] [rbp-58h]
  int *v60; // [rsp+88h] [rbp-50h]
  __int64 v61; // [rsp+90h] [rbp-48h]
  PBASE_MCB Mcb; // [rsp+98h] [rbp-40h]
  __int64 v63; // [rsp+E0h] [rbp+8h]

  v63 = a1;
  v4 = a4;
  v7 = *(_QWORD *)(a1 + 104);
  v61 = v7;
  LOBYTE(v8) = 0;
  v50 = 0;
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c3558, v7);
    a1 = v63;
  }
  v48 = 0;
  if ( *(_BYTE *)(v7 + 5521)
    || (*(_DWORD *)(v7 + 4) & 0x21) != 1
    || !*(_QWORD *)(v7 + 72)
    || *(_DWORD *)(v7 + 8136) <= 1u
    || *(_QWORD *)(v7 + 1480) )
  {
    v43 = 1;
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c3585, v7);
    }
  }
  else
  {
    v9 = NtfsAcquireSharedVcb(a1, v7, 0);
    v8 = v9;
    v49 = v9;
    if ( v9 )
    {
      v10 = NtfsAcquireResourceShared(a1, *(_QWORD *)(v7 + 1576), 0);
      v50 = v10;
    }
    else
    {
      v10 = 0;
    }
    if ( (_BYTE)v8
      && v10
      && !*(_BYTE *)(v7 + 5521)
      && (a1 = *(unsigned int *)(v7 + 4), LOBYTE(a1) = a1 & 0x21, (_BYTE)a1 == 1)
      && *(_QWORD *)(v7 + 72)
      && *(_DWORD *)(v7 + 8136) > 1u
      && !*(_QWORD *)(v7 + 1480) )
    {
LABEL_18:
      v11 = v48;
      while ( !v11 )
      {
        v12 = (__int64 *)*a2;
        if ( (__int64 *)*a2 == a2 )
        {
          break;
        }
        Vbn = 0LL;
        Lbn = 0LL;
        SectorCount = 0LL;
        v13 = 0;
        v59 = 0;
        v53 = 64 - *(_DWORD *)(v4 + 512);
        v14 = v12[3];
        v58 = v14;
        if ( (*(_DWORD *)(v14 + 56) & 0x40) != 0 )
        {
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0pp_EtwWriteTransfer(v14, &delnotify_c3670, v7, v12);
            v11 = v48;
          }
          a1 = *v12;
          v15 = (__int64 *)v12[1];
          if ( *(__int64 **)(*v12 + 8) != v12 )
          {
            goto LABEL_93;
          }
          if ( (__int64 *)*v15 != v12 )
          {
            goto LABEL_93;
          }
          *v15 = a1;
          *(_QWORD *)(a1 + 8) = v15;
          v16 = (__int64 **)a3[1];
          if ( *v16 != a3 )
          {
            goto LABEL_93;
          }
          *v12 = (__int64)a3;
          v12[1] = (__int64)v16;
          *v16 = v12;
          a3[1] = (__int64)v12;
        }
        else
        {
          for ( i = 0; ; ++i )
          {
            Mcb = (PBASE_MCB)(v14 + 16);
            if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v14 + 16), i, &Vbn, &Lbn, &SectorCount) )
            {
              break;
            }
            if ( Vbn == Lbn && SectorCount > 0 )
            {
              v59 = ++v13;
            }
            v14 = v58;
          }
          if ( !v13 )
          {
            v4 = a4;
            goto LABEL_18;
          }
          if ( v53 < v13 && (__int64 *)*a3 != a3 )
          {
            break;
          }
          v18 = 0;
          v11 = v48;
          while ( 1 )
          {
            v51 = v18;
            if ( v11 )
            {
              break;
            }
            if ( !FsRtlGetNextBaseMcbEntry(Mcb, v18, &Vbn, &Lbn, &SectorCount) )
            {
              v11 = v48;
              break;
            }
            if ( Vbn == Lbn && SectorCount > 0 )
            {
              v20 = (unsigned int)*(char *)(v7 + 488);
              v21 = Lbn << *(_BYTE *)(v7 + 488);
              v22 = *(_QWORD *)(v7 + 8184);
              if ( v21 < v22 )
              {
                v23 = 0;
              }
              else
              {
                v19 = (v21 - v22) % *(_QWORD *)(v7 + 8152);
                v20 = v22 != 0;
                v23 = v20 + (v21 - v22) / *(_QWORD *)(v7 + 8152);
              }
              v54 = v23;
              v24 = (SectorCount << *(_BYTE *)(v7 + 488)) + v21 - 1;
              if ( v24 < v22 )
              {
                v25 = 0LL;
              }
              else
              {
                v19 = (v24 - v22) % *(_QWORD *)(v7 + 8152);
                v20 = v22 != 0;
                v25 = (unsigned int)v20 + (unsigned int)((v24 - v22) / *(_QWORD *)(v7 + 8152));
              }
              v58 = v25;
              if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
              {
                LODWORD(v47) = v25;
                LODWORD(v46) = v23;
                McTemplateU0piidd_EtwWriteTransfer(v20, v19, v7, Lbn, SectorCount, v46, v47);
              }
              v26 = 0;
              v11 = v48;
              while ( 1 )
              {
                v52 = v26;
                if ( v11 || v26 >= (unsigned int)(v23 != (_DWORD)v25) + 1 )
                {
                  break;
                }
                v27 = v25;
                if ( !v26 )
                {
                  v27 = v54;
                }
                v28 = 0;
                if ( !v27 || !_bittest64(*(const signed __int64 **)(v7 + 8144), v27) )
                {
                  goto LABEL_84;
                }
                v29 = 0LL;
                v30 = a4;
                while ( 1 )
                {
                  v31 = *(_DWORD *)(a4 + 512);
                  if ( (unsigned int)v29 >= v31 )
                  {
                    goto LABEL_63;
                  }
                  v32 = *(_DWORD *)(a4 + 8 * v29);
                  v33 = (int *)(a4 + 4 + 8 * v29);
                  v60 = v33;
                  if ( v27 < v32 )
                  {
                    v60 = (int *)(a4 + 4 + 8 * v29);
                  }
                  else if ( v27 <= *v33 )
                  {
                    goto LABEL_62;
                  }
                  v36 = v32 - 1;
                  if ( v27 == v36 )
                  {
                    *(_DWORD *)(a4 + 8 * v29) = v36;
                    v11 = v48;
                    if ( !(_DWORD)v29 )
                    {
                      goto LABEL_63;
                    }
                    v29 = (unsigned int)(v29 - 1);
                    goto LABEL_70;
                  }
                  v37 = *v33 + 1;
                  if ( v27 == v37 )
                  {
                    *v33 = v37;
                    v11 = v48;
                    if ( (_DWORD)v29 + 1 == *(_DWORD *)(a4 + 512) )
                    {
                      goto LABEL_63;
                    }
LABEL_70:
                    v28 = 1;
                    goto LABEL_63;
                  }
                  if ( v27 < v36 )
                  {
                    break;
                  }
                  v29 = (unsigned int)(v29 + 1);
                  v11 = v48;
                }
                if ( v31 != 64 )
                {
                  memmove(
                    (void *)(a4 + 8LL * (unsigned int)(v29 + 1)),
                    (const void *)(a4 + 8 * v29),
                    8LL * (v31 - (unsigned int)v29));
                  *v60 = v27;
                  v30 = a4;
                  *(_DWORD *)(a4 + 8 * v29) = v27;
                  ++*(_DWORD *)(a4 + 512);
                  v28 = 0;
LABEL_62:
                  v11 = v48;
                  goto LABEL_63;
                }
                v38 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
                ++*(_DWORD *)(v38 + *(_QWORD *)(v7 + 808) + 608);
                v11 = 1;
                v48 = 1;
LABEL_63:
                if ( v28 )
                {
                  v34 = (_DWORD *)(v30 + 8 * v29);
                  if ( v34[1] + 1 == v34[2] )
                  {
                    v34[2] = *v34;
                    v35 = *(_DWORD *)(v30 + 512) - 1;
                    *(_DWORD *)(v30 + 512) = v35;
                    memmove(v34, (const void *)(v30 + 8LL * (unsigned int)(v29 + 1)), 8LL * (unsigned int)(v35 - v29));
                    v11 = v48;
                  }
                }
                else
                {
                  v39 = *(unsigned int *)(v30 + 512);
                  if ( (_DWORD)v29 == (_DWORD)v39 )
                  {
                    if ( (_DWORD)v39 == 64 )
                    {
                      v40 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
                      ++*(_DWORD *)(v40 + *(_QWORD *)(v7 + 808) + 608);
                      v11 = 1;
                      v48 = 1;
                    }
                    else
                    {
                      *(_DWORD *)(v30 + 512) = v39 + 1;
                      *(_DWORD *)(v30 + 8 * v39 + 4) = v27;
                      *(_DWORD *)(v30 + 8 * v39) = v27;
                    }
                  }
                }
                v26 = v52;
                LODWORD(v25) = v58;
LABEL_84:
                ++v26;
                v23 = v54;
              }
              v18 = v51;
            }
            else
            {
              v11 = v48;
            }
            ++v18;
          }
          a1 = *v12;
          v41 = (__int64 *)v12[1];
          if ( *(__int64 **)(*v12 + 8) != v12
            || (__int64 *)*v41 != v12
            || (*v41 = a1, *(_QWORD *)(a1 + 8) = v41, v42 = (__int64 **)a3[1], *v42 != a3) )
          {
LABEL_93:
            __fastfail(3u);
          }
          *v12 = (__int64)a3;
          v12[1] = (__int64)v42;
          *v42 = v12;
          a3[1] = (__int64)v12;
          v4 = a4;
        }
      }
      v43 = 0;
      LOBYTE(v8) = v49;
    }
    else
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(a1, &delnotify_c3630, v7, v8);
      }
      v43 = 1;
    }
  }
  if ( v50 )
  {
    NtfsReleaseFcbEx(v63, *(_QWORD *)(*(_QWORD *)(v7 + 1576) + 184LL), 0);
  }
  if ( (_BYTE)v8 )
  {
    NtfsReleaseVcb(v63, v7);
  }
  if ( v43 )
  {
    a1 = *a2;
    if ( (__int64 *)*a2 != a2 )
    {
      v44 = (__int64 **)a2[1];
      if ( *(__int64 **)(a1 + 8) != a2
        || *v44 != a2
        || (*v44 = (__int64 *)a1, *(_QWORD *)(a1 + 8) = v44, v45 = (__int64 **)a3[1], *(__int64 **)(*a3 + 8) != a3)
        || *v45 != a3
        || *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1
        || *v44 != (__int64 *)a1 )
      {
        __fastfail(3u);
      }
      *v45 = (__int64 *)a1;
      a3[1] = *(_QWORD *)(a1 + 8);
      **(_QWORD **)(a1 + 8) = a3;
      *(_QWORD *)(a1 + 8) = v45;
      a2[1] = (__int64)a2;
      *a2 = (__int64)a2;
    }
  }
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c4022, v7);
  }
}
