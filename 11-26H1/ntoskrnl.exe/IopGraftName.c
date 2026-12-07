/*
 * XREFs of IopGraftName
 * Callers:
 *     IopSymlinkProcessReparse
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlFreeExtraCreateParameter
 *     IopCopyOverNewPath
 *     IopGetFileInformation
 *     IopSymlinkAllocateAndAddECP
 *     IopSymlinkApplyToOpenedName
 *     IopSymlinkGetECP
 *     IopSymlinkGetRelatedMountPoint
 *     IopSymlinkInitializeSymlinkInfo
 *     IopSymlinkRememberJunction
 *     IopSymlinkRemoveECP
 *     IopSymlinkUpdateECP
 *     memmove
 *     ObQueryNameStringMode
 */

void __fastcall IopGraftName(IRP *a1, __int64 a2, int *a3)
{
  __int64 v3; // r14
  IRP *v4; // rsi
  _ECP_LIST *UserBuffer; // rcx
  int v8; // eax
  signed int v9; // edi
  UNICODE_STRING *v10; // r13
  int v11; // ebx
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  int v14; // ecx
  unsigned int v15; // eax
  char v16; // r15
  struct _IRP *v17; // rsi
  const void **v18; // rdi
  __int64 RelatedMountPoint; // rax
  unsigned int v20; // r8d
  unsigned __int16 v21; // r9
  int v22; // r10d
  wchar_t *v23; // r11
  unsigned __int16 v24; // ax
  unsigned int v25; // eax
  char *v26; // r14
  int updated; // eax
  unsigned int v28; // r14d
  __int64 v29; // rax
  unsigned int v30; // ecx
  unsigned int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int v35; // ecx
  const void **Pool2; // rax
  int NameStringMode; // eax
  unsigned __int16 *v38; // r14
  unsigned int v39; // ebx
  int v40; // r14d
  struct _IRP *v41; // rax
  int FileInformation; // eax
  struct _IRP *v43; // r15
  char *v44; // rbx
  char *v45; // rdx
  int v46; // r13d
  PVOID v47; // r15
  __int16 v48; // r8
  wchar_t *v49; // r11
  unsigned __int16 v50; // [rsp+30h] [rbp-39h]
  unsigned __int16 v51; // [rsp+50h] [rbp-19h]
  _DWORD Object[3]; // [rsp+54h] [rbp-15h] BYREF
  PVOID EcpContext; // [rsp+60h] [rbp-9h] BYREF
  struct _IRP *v54; // [rsp+68h] [rbp-1h]
  _ECP_LIST *v55; // [rsp+70h] [rbp+7h]
  PVOID v56; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int16 v59; // [rsp+E0h] [rbp+77h]
  int v60; // [rsp+E0h] [rbp+77h]
  unsigned __int16 *v61; // [rsp+E8h] [rbp+7Fh]
  unsigned __int16 v62; // [rsp+E8h] [rbp+7Fh]

  v3 = *(_QWORD *)(a2 + 64);
  v4 = a1;
  UserBuffer = 0LL;
  *(_QWORD *)&Object[1] = v3;
  Object[0] = 0;
  EcpContext = 0LL;
  v8 = v4->Flags & 0x80;
  if ( v8 )
  {
    UserBuffer = (_ECP_LIST *)v4->UserBuffer;
  }
  v55 = UserBuffer;
  v9 = v8 == 0 ? 0xC000000D : 0;
  IopSymlinkGetECP(UserBuffer, &EcpContext);
  v10 = (UNICODE_STRING *)EcpContext;
  v11 = -1073741192;
  v12 = 4194817LL;
  *((_WORD *)EcpContext + 1) |= 2u;
  if ( v4->IoStatus.Status != STATUS_REPARSE )
  {
    v9 = -1073741192;
  }
  v13 = v4->IoStatus.Information - 2684354563u;
  if ( v13 > 0x16 || !_bittest64(&v12, v13) )
  {
    v9 = -1073741192;
  }
  v14 = *a3;
  if ( !v4->Tail.Overlay.AuxiliaryBuffer )
  {
    v9 = -1073741192;
  }
  if ( !a3 )
  {
    v9 = -1073741192;
  }
  if ( *((_WORD *)a3 + 3) >= 0x4000u )
  {
    v9 = -1073741192;
  }
  v15 = v14 + 1610612733;
  if ( *((_WORD *)a3 + 2) >= 0x4000u )
  {
    v9 = -1073741192;
  }
  if ( v15 > 0x16 || !_bittest((const int *)&v12, v15) )
  {
    v9 = -1073741192;
  }
  v61 = (unsigned __int16 *)(a2 + 88);
  if ( *(_WORD *)(a2 + 88) )
  {
    v11 = v9;
    if ( v9 >= 0 )
    {
      v54 = 0LL;
      v16 = 0;
      v17 = 0LL;
      v18 = 0LL;
      if ( v14 == -1610612733 )
      {
        v59 = *((_WORD *)a3 + 5);
        v56 = (char *)a3 + *((unsigned __int16 *)a3 + 4) + 16;
      }
      else
      {
        if ( v14 != -1610612724 )
        {
          v11 = -1073741194;
          goto LABEL_47;
        }
        v59 = *((_WORD *)a3 + 5);
        v56 = (char *)a3 + *((unsigned __int16 *)a3 + 4) + 20;
        if ( (a3[4] & 1) != 0 )
        {
          v16 = 1;
          if ( v3 )
          {
            v28 = 256;
            v29 = *(_QWORD *)(*(_QWORD *)&Object[1] + 208LL);
            if ( !v29 || !*(_QWORD *)(v29 + 48) )
            {
              while ( 1 )
              {
                Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, v28, 'cFoI');
                v18 = Pool2;
                if ( !Pool2 )
                {
                  break;
                }
                NameStringMode = ObQueryNameStringMode(
                                   *(volatile signed __int64 **)(a2 + 8),
                                   (__int64)Pool2,
                                   v28,
                                   Object,
                                   0);
                v11 = NameStringMode;
                if ( NameStringMode >= 0 )
                {
                  v38 = v61;
                  v39 = 256;
                  v62 = *((_WORD *)a3 + 3);
                  v40 = *v38;
                  v51 = *(_WORD *)v18;
                  while ( 1 )
                  {
                    v41 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_PAGED, v39, 'cFoI');
                    v17 = v41;
                    if ( !v41 )
                    {
                      v11 = -1073741670;
                      goto LABEL_55;
                    }
                    v54 = v41;
                    FileInformation = IopGetFileInformation(*(struct _FILE_OBJECT **)&Object[1], v39, 9, v41, Object);
                    v11 = FileInformation;
                    if ( FileInformation >= 0 )
                    {
                      break;
                    }
                    if ( FileInformation != -2147483643 )
                    {
                      goto LABEL_55;
                    }
                    v39 = *(_DWORD *)&v17->Type + 8;
                    if ( v39 >= 0xFFFF )
                    {
                      goto LABEL_87;
                    }
                    ExFreePoolWithTag(v17, 0);
                  }
                  v30 = v51 + v40 - v62;
                  v31 = v30 + *(_DWORD *)&v17->Type;
                  if ( v31 < v30 )
                  {
                    v11 = -1073741675;
                    goto LABEL_55;
                  }
                  if ( v31 < 0xFFFF )
                  {
                    v3 = *(_QWORD *)&Object[1];
                    goto LABEL_22;
                  }
LABEL_87:
                  v11 = -1073741562;
                  goto LABEL_55;
                }
                if ( NameStringMode != -2147483643 )
                {
                  goto LABEL_55;
                }
                v28 = Object[0];
                if ( Object[0] >= 0xFFFFu )
                {
                  goto LABEL_87;
                }
                ExFreePoolWithTag(v18, 0);
              }
              v11 = -1073741670;
              goto LABEL_47;
            }
            v3 = *(_QWORD *)&Object[1];
          }
        }
      }
LABEL_22:
      RelatedMountPoint = IopSymlinkGetRelatedMountPoint((__int64)v10, *((_WORD *)a3 + 3));
      if ( !RelatedMountPoint )
      {
        RelatedMountPoint = (__int64)v10;
        if ( v10->Buffer != v23 )
        {
          do
          {
            RelatedMountPoint = *(_QWORD *)(RelatedMountPoint + 8);
          }
          while ( *(wchar_t **)(RelatedMountPoint + 8) != v23 );
        }
      }
      v24 = *(_WORD *)(RelatedMountPoint + 16);
      if ( v16 )
      {
        v35 = v24;
        if ( v3 && ((v32 = *(_QWORD *)(v3 + 208)) == 0 || *(wchar_t **)(v32 + 48) == v23) )
        {
          v20 += v35;
        }
        else if ( v20 <= v35 )
        {
          v20 = v35;
        }
        v20 += v22;
      }
      v25 = v21 + v20 + *((unsigned __int16 *)a3 + 3) + 4;
      if ( v25 >= 0xFFFF )
      {
        v11 = -1073741562;
      }
      else
      {
        v26 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v25, 'cFoI');
        if ( !v26 )
        {
          v11 = -1073741670;
          goto LABEL_29;
        }
        if ( v11 >= 0 )
        {
          if ( !v16 )
          {
            v11 = IopCopyOverNewPath(v26, v56, v59, a2, *((_WORD *)a3 + 3));
            if ( v11 >= 0 )
            {
              v4 = a1;
              if ( *a3 == -1610612733 )
              {
                updated = IopSymlinkRememberJunction(*((_WORD *)a3 + 3), a2, (__int64)a1, v10);
              }
              else
              {
                updated = IopSymlinkUpdateECP(
                            a1,
                            v10,
                            0,
                            (const UNICODE_STRING *)(a2 + 88),
                            0,
                            v10->MaximumLength & 0xFFFE);
              }
              v11 = updated;
              goto LABEL_37;
            }
            ExFreePoolWithTag(v26, 0);
LABEL_47:
            v4 = a1;
            goto LABEL_18;
          }
          v56 = 0LL;
          if ( !*(_QWORD *)&Object[1]
            || (v33 = *(_QWORD *)(*(_QWORD *)&Object[1] + 208LL)) != 0 && *(_QWORD *)(v33 + 48) )
          {
LABEL_101:
            v34 = IopSymlinkGetRelatedMountPoint((__int64)v10, *((_WORD *)a3 + 3));
            if ( !v34 )
            {
              v34 = (__int64)v10;
              if ( v10->Buffer != v49 )
              {
                do
                {
                  v34 = *(_QWORD *)(v34 + 8);
                }
                while ( *(wchar_t **)(v34 + 8) != v49 );
              }
            }
            v11 = IopSymlinkApplyToOpenedName(a2, v34, (unsigned __int16 *)a3, a1, v26, v48);
            goto LABEL_50;
          }
          memmove(v26, v18[1], *(unsigned __int16 *)v18);
          v43 = v54;
          v44 = &v26[2 * ((unsigned __int64)*(unsigned __int16 *)v18 >> 1)];
          memmove(v44, &v54->Size + 1, *(unsigned int *)&v54->Type);
          v45 = &v44[2 * ((unsigned __int64)*(unsigned int *)&v43->Type >> 1)];
          if ( **(_WORD **)(a2 + 96) != 92 && *((_WORD *)v45 - 1) != 92 )
          {
            *(_WORD *)v45 = 92;
            LOWORD(v45) = (_WORD)v45 + 2;
          }
          v46 = (unsigned __int16)((_WORD)v45 - (_WORD)v26);
          IopSymlinkRemoveECP(v55, &EcpContext);
          v47 = EcpContext;
          v60 = v46 + *((unsigned __int16 *)EcpContext + 8);
          if ( (unsigned int)(v60 + 2) < 0xFFFF )
          {
            v11 = IopSymlinkAllocateAndAddECP(a1, &v56, (unsigned __int16)v60 + 2);
            if ( v11 >= 0 )
            {
              v50 = v46;
              v10 = (UNICODE_STRING *)v56;
              IopSymlinkInitializeSymlinkInfo(
                (__int64)v56,
                v60 + 34,
                *((const void **)v47 + 3),
                *((_WORD *)v47 + 8),
                *(_WORD *)v47,
                v26,
                v50,
                *(_WORD *)v18,
                *((_WORD *)v47 + 1),
                *((_QWORD *)v47 + 1));
              FsRtlFreeExtraCreateParameter(v47);
              goto LABEL_101;
            }
          }
          else
          {
            v11 = -1073741562;
          }
          ExFreePoolWithTag(v26, 0);
          goto LABEL_50;
        }
      }
LABEL_29:
      if ( !v16 )
      {
LABEL_30:
        v4 = a1;
LABEL_37:
        if ( v11 >= 0 )
        {
          v11 = 260;
        }
        goto LABEL_18;
      }
LABEL_50:
      if ( v18 )
      {
LABEL_55:
        ExFreePoolWithTag(v18, 0);
      }
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
      goto LABEL_30;
    }
  }
LABEL_18:
  v4->IoStatus.Status = v11;
}
