/*
 * XREFs of SHELL32_CommandLineFromMsiDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SHELL32_CommandLineFromMsiDescriptor(LPWSTR Descriptor, LPWSTR CommandLine, DWORD *CommandLineLength)
{
  return CommandLineFromMsiDescriptor(Descriptor, CommandLine, CommandLineLength);
}
