/*
 * XREFs of memcpy_s_3
 * Callers:
 *     ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAXI@Z
 *     ?GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

errno_t __cdecl memcpy_s_3(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v7; // rax
  errno_t v8; // ebx

  if ( !SourceSize )
  {
    return 0;
  }
  if ( !Destination )
  {
    goto LABEL_4;
  }
  if ( Source && SourceSize <= 0x250 )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, 0x250uLL);
  if ( !Source )
  {
LABEL_4:
    v7 = (errno_t *)_o__errno(Destination);
    v8 = 22;
LABEL_5:
    *v7 = v8;
    invalid_parameter_noinfo();
    return v8;
  }
  if ( SourceSize > 0x250 )
  {
    v7 = (errno_t *)_o__errno(Destination);
    v8 = 34;
    goto LABEL_5;
  }
  return 22;
}
