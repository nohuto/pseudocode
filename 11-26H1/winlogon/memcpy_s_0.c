/*
 * XREFs of memcpy_s_0 @ 0x140056958
 * Callers:
 *     EasLogonS4UAux @ 0x14009C0AC (EasLogonS4UAux.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl memcpy_s_0(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  return memcpy_s(Destination, DestinationSize, Source, SourceSize);
}
