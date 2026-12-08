/*
 * XREFs of IopSetFileObjectExtensionFlag
 * Callers:
 *     IopCheckHandleForRevocation
 *     IopCheckInitiatorHint
 *     IopXxxControlFile
 *     IoRegisterContainerNotification
 *     IoSetFileObjectIgnoreSharing
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall IopSetFileObjectExtensionFlag(PFILE_OBJECT a1, unsigned int a2)
{
  volatile signed __int32 *FileObjectExtension; // r8
  int v6; // esi
  __int64 *v7; // rax

  FileObjectExtension = (volatile signed __int32 *)a1->FileObjectExtension;
  if ( FileObjectExtension )
  {
    if ( FileObjectExtension != (volatile signed __int32 *)qword_140019F20 )
    {
LABEL_3:
      _InterlockedOr(FileObjectExtension, a2);
      return 0LL;
    }
    return (unsigned int)-1073741670;
  }
  else
  {
    v6 = 0;
    FileObjectExtension = (volatile signed __int32 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
    if ( !FileObjectExtension )
    {
      v7 = qword_140019F20;
      v6 = -1073741670;
      if ( (a2 & 4) == 0 )
      {
        v7 = 0LL;
      }
      FileObjectExtension = (volatile signed __int32 *)v7;
    }
    if ( _InterlockedCompareExchange64(
           (volatile signed __int64 *)&a1->FileObjectExtension,
           (signed __int64)FileObjectExtension,
           0LL) )
    {
      if ( FileObjectExtension )
      {
        if ( FileObjectExtension != (volatile signed __int32 *)qword_140019F20 )
        {
          ExFreePoolWithTag((PVOID)FileObjectExtension, 0);
        }
      }
      FileObjectExtension = (volatile signed __int32 *)a1->FileObjectExtension;
    }
    if ( v6 >= 0 )
    {
      goto LABEL_3;
    }
  }
  return (unsigned int)v6;
}
