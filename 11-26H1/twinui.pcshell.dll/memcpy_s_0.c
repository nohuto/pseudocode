/*
 * XREFs of memcpy_s_0
 * Callers:
 *     ?TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z
 *     ?UpdateCpuQuery@Cpu@@QEAAJPEAN@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

errno_t __cdecl memcpy_s_0(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  if ( !SourceSize )
  {
    return 0;
  }
  if ( !Destination )
  {
    goto LABEL_7;
  }
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, DestinationSize);
  if ( !Source )
  {
LABEL_7:
    *(_DWORD *)_o__errno(Destination, DestinationSize, Source) = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  if ( DestinationSize >= SourceSize )
  {
    return 22;
  }
  *(_DWORD *)_o__errno(Destination, DestinationSize, Source) = 34;
  invalid_parameter_noinfo();
  return 34;
}
