/*
 * XREFs of IopSymlinkRememberJunction
 * Callers:
 *     IopGraftName
 *     IopSymlinkProcessReparse
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRelatedFileName
 *     IopSymlinkFreeRelatedMountPointChain
 *     IopSymlinkGetECP
 *     IopSymlinkGetRelatedMountPoint
 *     IopSymlinkUpdateECP
 *     memmove
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 */

__int64 __fastcall IopSymlinkRememberJunction(unsigned __int16 a1, __int64 a2, __int64 a3, UNICODE_STRING *a4)
{
  int RelatedFileName; // esi
  UNICODE_STRING *RelatedMountPoint; // rax
  UNICODE_STRING *v10; // r9
  UNICODE_STRING *i; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v13; // rdi
  unsigned __int16 v14; // bx
  const void *v15; // rdx
  unsigned __int16 Length; // r8
  __int16 v18; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING *v19; // [rsp+38h] [rbp-20h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-18h] BYREF

  RelatedFileName = 0;
  RelatedMountPoint = (UNICODE_STRING *)IopSymlinkGetRelatedMountPoint((__int64)a4, a1);
  i = RelatedMountPoint;
  if ( RelatedMountPoint )
  {
    RelatedMountPoint->Length = a1;
    IopSymlinkFreeRelatedMountPointChain((__int64)RelatedMountPoint);
  }
  else
  {
    for ( i = v10; i->Buffer; i = (UNICODE_STRING *)i->Buffer )
    {
      ;
    }
    i->MaximumLength |= 1u;
    v19 = i;
    i->Length = a1;
    if ( a4 == i )
    {
      if ( *(_QWORD *)(a2 + 64) )
      {
        Length = v10[1].Length;
        *(_QWORD *)&Destination.Length = 0LL;
        Destination.Buffer = 0LL;
        v18 = 0;
        RelatedFileName = IopGetRelatedFileName(a2, (__int64)&Destination, Length + 2, &v18);
        if ( RelatedFileName >= 0 )
        {
          RtlAppendUnicodeToString(&Destination, L"\\");
          RtlAppendUnicodeStringToString(&Destination, a4 + 1);
          RelatedFileName = IopSymlinkUpdateECP((PIRP)a3, a4, a1, &Destination, v18, a4->MaximumLength);
          ExFreePoolWithTag(Destination.Buffer, 0);
          if ( RelatedFileName < 0 )
          {
            return (unsigned int)RelatedFileName;
          }
          IopSymlinkGetECP(*(_ECP_LIST **)(a3 + 112), (PVOID *)&v19);
          i = v19;
        }
      }
    }
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)(a2 + 88) + 32LL, 'iSoI');
  i->Buffer = Pool2;
  v13 = Pool2;
  if ( Pool2 )
  {
    v14 = *(_WORD *)(a2 + 88);
    v15 = *(const void **)(a2 + 96);
    *(_QWORD *)Pool2 = 0LL;
    Pool2[8] = 0;
    Pool2[9] = v14;
    *((_QWORD *)Pool2 + 3) = Pool2 + 16;
    *((_QWORD *)Pool2 + 1) = 0LL;
    memmove(Pool2 + 16, v15, v14);
    v13[8] += v14;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)RelatedFileName;
}
