/*
 * XREFs of BiConvertElementToRegistryData
 * Callers:
 *     BcdSetElementDataWithFlags
 * Callees:
 *     __security_check_cookie
 *     BiConvertNtDeviceToBootEnvironment
 *     BiConvertQualifiedPartitionToBootEnvironment
 *     BiStringFromGUID
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall BiConvertElementToRegistryData(
        unsigned int a1,
        _BYTE *a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  size_t v7; // rsi
  int v8; // ecx
  int v9; // eax
  NTSTATUS v10; // ebx
  unsigned int *v11; // rbx
  SIZE_T v12; // r14
  _OWORD *v13; // rax
  _BYTE *Buffer; // rdi
  int v16; // ecx
  char v17; // r15
  _WORD *v18; // rcx
  unsigned int i; // eax
  int v20; // ecx
  int v21; // ecx
  unsigned int v22; // esi
  int v23; // ecx
  _BYTE *v24; // rax
  _WORD *v25; // r13
  unsigned int j; // r14d
  size_t v27; // rbx
  int v28; // ecx
  int v29; // ecx
  unsigned int v30; // edx
  _BYTE *v31; // rax
  _BYTE *Pool2; // rax
  void *Src; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v34; // [rsp+28h] [rbp-81h]
  __int64 v35; // [rsp+30h] [rbp-79h] BYREF
  void *v36; // [rsp+38h] [rbp-71h]
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-69h] BYREF
  _QWORD *v38; // [rsp+50h] [rbp-59h]
  _DWORD *v39; // [rsp+58h] [rbp-51h]
  char v40; // [rsp+60h] [rbp-49h] BYREF

  v38 = a5;
  v39 = a6;
  v7 = a3;
  v36 = &v40;
  v35 = 5111808LL;
  Src = 0LL;
  GuidString = 0LL;
  v8 = (HIBYTE(a1) & 0xF) - 1;
  if ( v8 )
  {
    v16 = v8 - 1;
    if ( !v16 )
    {
      v17 = 1;
      if ( (a3 & 1) == 0 )
      {
        v18 = a2;
        for ( i = a3 >> 1; i; --i )
        {
          if ( !*v18 )
          {
            LODWORD(v12) = a3;
            goto LABEL_55;
          }
          ++v18;
        }
        LODWORD(v12) = a3 + 2;
        if ( a3 + 2 < a3 )
        {
          return (unsigned int)-1073741675;
        }
        v17 = 0;
LABEL_55:
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v12, 'KDCB');
        Buffer = Pool2;
        if ( Pool2 )
        {
          memmove(Pool2, a2, v7);
          if ( !v17 )
          {
            *(_WORD *)&Buffer[(unsigned int)v12 - 2] = 0;
          }
          goto LABEL_9;
        }
        goto LABEL_37;
      }
      return (unsigned int)-1073741788;
    }
    v20 = v16 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( !v21 )
      {
        if ( (a3 & 0xF) != 0 )
        {
          return (unsigned int)-1073741788;
        }
        v22 = a3 >> 4;
        v23 = 0;
        if ( a3 >> 4 )
        {
          v30 = a3 >> 4;
          do
          {
            v23 += 78;
            --v30;
          }
          while ( v30 );
        }
        v12 = (unsigned int)(v23 + 2);
        v24 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v12, 'KDCB');
        Buffer = v24;
        if ( v24 )
        {
          *(_QWORD *)&GuidString.Length = v12;
          v25 = v24;
          v34 = 0;
          if ( v22 )
          {
            for ( j = v34; j < v22; ++j )
            {
              BiStringFromGUID((unsigned int *)&a2[16 * j], (__int64)&v35);
              v27 = (unsigned int)(unsigned __int16)v35 + 2;
              memmove(v25, v36, v27);
              v25 = (_WORD *)((char *)v25 + v27);
            }
            LODWORD(v12) = *(_DWORD *)&GuidString.Length;
          }
          *v25 = 0;
          goto LABEL_9;
        }
LABEL_37:
        v10 = STATUS_NO_MEMORY;
        goto LABEL_10;
      }
      v28 = v21 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          if ( v29 == 1 && (a3 & 7) != 0 )
          {
            return (unsigned int)-1073741788;
          }
          v31 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, a3, 'KDCB');
          Buffer = v31;
          if ( !v31 )
          {
            goto LABEL_37;
          }
          LODWORD(v12) = v7;
          memmove(v31, a2, v7);
        }
        else
        {
          if ( a3 - 1 > 1 )
          {
            return (unsigned int)-1073741788;
          }
          Buffer = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 1uLL, 'KDCB');
          if ( !Buffer )
          {
            goto LABEL_37;
          }
          LODWORD(v12) = 1;
          *Buffer = *a2 != 0;
        }
      }
      else
      {
        LODWORD(v12) = 8;
        if ( a3 != 8 )
        {
          return (unsigned int)-1073741788;
        }
        Buffer = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 8uLL, 'KDCB');
        if ( !Buffer )
        {
          goto LABEL_37;
        }
        *(_QWORD *)Buffer = *(_QWORD *)a2;
      }
    }
    else
    {
      if ( a3 != 16 )
      {
        return (unsigned int)-1073741788;
      }
      v10 = RtlStringFromGUIDEx((PGUID)a2, &GuidString, 1u);
      if ( v10 < 0 )
      {
        goto LABEL_10;
      }
      Buffer = GuidString.Buffer;
      LODWORD(v12) = GuidString.Length + 2;
    }
LABEL_9:
    v10 = 0;
    *v38 = Buffer;
    *v39 = v12;
    goto LABEL_10;
  }
  if ( *(_DWORD *)a2 == 6 )
  {
    v9 = BiConvertQualifiedPartitionToBootEnvironment((__int64)a2, a3, &Src);
  }
  else
  {
    v9 = BiConvertNtDeviceToBootEnvironment((__int64)a2, a3, 0, &Src);
  }
  v10 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_10;
  }
  v11 = (unsigned int *)Src;
  LODWORD(v12) = *((_DWORD *)Src + 2) + 16;
  if ( *((_DWORD *)Src + 2) < 0xFFFFFFF0 )
  {
    v13 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v12, 'KDCB');
    Buffer = v13;
    if ( v13 )
    {
      *v13 = *(_OWORD *)(a2 + 4);
      memmove(v13 + 1, v11, v11[2]);
      if ( Src )
      {
        ExFreePoolWithTag(Src, 'KDCB');
        Src = 0LL;
      }
      goto LABEL_9;
    }
    goto LABEL_37;
  }
  v10 = STATUS_INVALID_PARAMETER;
LABEL_10:
  if ( Src )
  {
    ExFreePoolWithTag(Src, 'KDCB');
  }
  return (unsigned int)v10;
}
