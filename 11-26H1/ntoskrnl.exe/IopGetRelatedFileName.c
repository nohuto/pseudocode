/*
 * XREFs of IopGetRelatedFileName
 * Callers:
 *     IopSymlinkRememberJunction
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetFileInformation
 *     memmove
 *     ObQueryNameStringMode
 */

__int64 __fastcall IopGetRelatedFileName(__int64 a1, __int64 a2, unsigned __int16 a3, _WORD *a4)
{
  const void **v4; // rsi
  int v5; // r15d
  unsigned int i; // ebx
  const void **Pool2; // rax
  int NameStringMode; // eax
  unsigned int v12; // ebx
  struct _IRP *v13; // rdi
  unsigned int j; // ebx
  int FileInformation; // eax
  SIZE_T v16; // rdx
  PVOID v17; // rax
  _DWORD v19[18]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = a3;
  v19[0] = 0;
  for ( i = 256; ; i = v19[0] + 8 )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    if ( i >= 0xFFFF )
    {
      return (unsigned int)-1073741562;
    }
    Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, i, 'cFoI');
    v4 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    NameStringMode = ObQueryNameStringMode(*(volatile signed __int64 **)(a1 + 8), (__int64)Pool2, i, v19, 0);
    v12 = NameStringMode;
    if ( a4 )
    {
      *a4 = *(_WORD *)v4;
    }
    if ( NameStringMode != -2147483643 )
    {
      break;
    }
  }
  if ( NameStringMode >= 0 )
  {
    v13 = 0LL;
    for ( j = 256; ; j = *(_DWORD *)&v13->Type + 8 )
    {
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
      }
      if ( j >= 0xFFFF )
      {
        v12 = -1073741562;
        goto LABEL_29;
      }
      v13 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_PAGED, j, 'cFoI');
      if ( !v13 )
      {
        v12 = -1073741670;
        goto LABEL_29;
      }
      FileInformation = IopGetFileInformation(*(struct _FILE_OBJECT **)(a1 + 64), j, 9, v13, v19);
      v12 = FileInformation;
      if ( FileInformation != -2147483643 )
      {
        break;
      }
    }
    if ( FileInformation >= 0 )
    {
      v16 = *(_DWORD *)&v13->Type + v5 + (unsigned int)*(unsigned __int16 *)v4;
      if ( (unsigned int)v16 < 0xFFFF )
      {
        *(_WORD *)(a2 + 2) = v13->Type + v5 + *(_WORD *)v4;
        *(_WORD *)a2 = v16 - v5;
        v17 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'cFoI');
        *(_QWORD *)(a2 + 8) = v17;
        if ( v17 )
        {
          memmove(v17, v4[1], *(unsigned __int16 *)v4);
          memmove((void *)(*(_QWORD *)(a2 + 8) + *(unsigned __int16 *)v4), &v13->Size + 1, *(unsigned int *)&v13->Type);
        }
        else
        {
          v12 = -1073741670;
        }
      }
      else
      {
        v12 = -1073741562;
      }
    }
    ExFreePoolWithTag(v13, 0);
  }
LABEL_29:
  ExFreePoolWithTag(v4, 0);
  return v12;
}
